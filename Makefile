all: myxxd mycat myls build
	
myls: ./src/myls.c build
	gcc -o ./build/myls ./src/myls.c -static
	
myxxd: ./src/myxxd.c build
	gcc -o ./build/myxxd ./src/myxxd.c -static

mycat: ./src/mycat.c build
	gcc -o ./build/mycat ./src/mycat.c -static

build:
	mkdir -p ./build
