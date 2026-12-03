#TODO?: do this in make

gcc $(find . -name "*.c") -lraylib -lm -o bauxite/bauxite

cd bauxite

./bauxite

cd ..

rm bauxite/bauxite