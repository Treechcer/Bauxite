--hopefully works I dont want to write thsi again

spr = app.activeSprite
cel = app.activeCel

if not cel or not spr then
    return app.alert("cel or spr not found")
end

img = cel.image
arr = {}
lastY = 0
arrSubLevel = {}
for pixel in img:pixels() do
    pixelValie = pixel()
    x, y = pixel.x, pixel.y
    if lastY ~= y then
        lastY = y
        table.insert(arr, arrSubLevel)
        arrSubLevel = {}
    end

    if app.pixelColor.rgbaA(pixel()) == 0 or (app.pixelColor.rgbaR(pixel()) == 0 and app.pixelColor.rgbaG(pixel()) == 0 and app.pixelColor.rgbaB(pixel()) == 0 and app.pixelColor.rgbaA(pixel()) == 255) then
        table.insert(arrSubLevel, 0)
    else
        table.insert(arrSubLevel, 1)
    end
end

if #arrSubLevel > 0 then
    table.insert(arr, arrSubLevel)
end
output=""
--print("{")
output=output.."{\n"
for index, value in ipairs(arr) do
    str=""
    for index_, value_ in ipairs(value) do
        if index_ < #value then
            str= str..value_..", "
        else
            str= str..value_
        end
    end
    if index < #arr then
        --print("{"..str.."},")
        output=output.."    {"..str.."},\n"
    else
        --print("{"..str.."}")
        output=output.."    {"..str.."}\n"
    end
end

--print("}")
output=output.."}"

f = io.open(app.fs.filePath(spr.filename) .. "/" .. app.fs.fileTitle(spr.filename) .. "-out.txt", "w")
if f then
    f:write(output)
    f:close()
else
    app.alert("could open file")
end