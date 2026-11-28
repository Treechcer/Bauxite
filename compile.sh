#TODO?: do this in make

gcc $(find . -name "*.c") -lraylib -o game/bauxite

./game/bauxite

rm game/bauxite