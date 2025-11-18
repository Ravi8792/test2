PrimeVowel.exe: main.o prime.o vowel.o
		gcc -o PrimeVowel.exe main.o prime.o vowel.o


main.o:main.c
	gcc -c main.c
prime.o: prime.c
	gcc -c prime.c
vowel.o: vowel.c
	gcc -c vowel.c
clean:
	rm -rf *.o



