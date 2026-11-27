#TODO?: do this in make

gcc $(find . -name "*.c") -lraylib -o out

./out

rm out