#TODO?: do this in make

gcc $(find . -name "*.c") -lraylib -lm -o bauxite/bauxite

./bauxite/bauxite

#rm bauxite/bauxite