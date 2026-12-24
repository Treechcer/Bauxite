#TODO?: do this in make

gcc $(find . -name "*.c") -g -lraylib -lm -o bauxite/bauxite

cd bauxite

gdb -q -iex "set debuginfod enabled off" -ex run -ex q ./bauxite

cd ..

rm bauxite/bauxite