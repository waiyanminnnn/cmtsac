all: main.out

main.out: main.cpp
	g++ main.cpp array_utils.o -o main.exe

clean :
	rm main.exe

run : main.exe
	./main.exe

commit :
	git pull
	git add --all
	git commit -m "autocommit "
	git push
	