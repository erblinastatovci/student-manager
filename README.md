# Student Manager

Program në console, i shkruar në C++, për menaxhimin e studentëve dhe notave të tyre. Projekti u punua nga një ekip me 4 anëtarë, si detyrë për lëndën e Menaxhimit të Kodit Burimor dhe Bashkëpunimit në GitHub.

## Çka bën programi

- shton dhe fshin studentë (ID-ja jepet automatikisht)
- shton nota për secilin student (nga 1 deri në 10)
- shfaq listën e studentëve me mesataren e secilit
- kërkon studentë sipas emrit, edhe me pjesë të emrit
- rendit sipas mesatares ose sipas emrit
- tregon studentin me mesataren më të lartë dhe mesataren e klasës
- ruan dhe ngarkon të dhënat nga file-i `students.txt`

## Struktura

```
student-manager/
├── include/    header files (.h)
├── src/        implementimet (.cpp) dhe main.cpp
├── docs/       dokumentacion shtesë
├── README.md
└── .gitignore
```

| Moduli | Files | Çka përmban |
|---|---|---|
| Student | `student.h`, `student.cpp` | klasa `Student`: emri, ID, notat, mesatarja |
| Manager | `manager.h`, `manager.cpp` | klasa `StudentManager`: shto, fshi, gjej, shto notë, printimi |
| Analysis | `analysis.h`, `analysis.cpp` | kërkimi, renditja, studenti më i mirë, mesatarja e klasës |
| Storage dhe menyja | `storage.h`, `storage.cpp`, `main.cpp` | ruajtja/leximi nga file dhe menyja kryesore |

## Si ta nisësh lokalisht

Të duhet një kompajler C++ që e mbështet C++17 (g++ ose clang).

```
git clone https://github.com/erblinastatovci/student-manager.git
cd student-manager
g++ -std=c++17 src/*.cpp -Iinclude -o app
./app
```

Në Windows, komanda e fundit është `app.exe`.

Formati i `students.txt`, një student për rresht: `id;emri;nota1,nota2,nota3`. Programi e krijon vetë kur ruan për herë të parë.

## Si kontribuohet

1. Merr versionin e fundit: `git checkout main` dhe `git pull`.
2. Hap branch të ri nga main, p.sh. `git checkout -b feature/emri-i-punes`.
3. Bëj ndryshimet dhe commit-e të vogla me mesazh që tregon çka ke ndryshuar.
4. Bëje push: `git push -u origin feature/emri-i-punes`.
5. Hap një Pull Request në GitHub dhe shëno si reviewer një anëtar tjetër.
6. Merge bëhet vetëm pasi reviewer-i ta ketë lexuar kodin dhe e ka aprovuar.

Nuk bëjmë push direkt në `main`.

## Anëtarët e ekipit

- Erblina Statovci (GitHub: @erblinastatovci)
- Ensar Musa (GitHub: @ensarmusa1)
- Merit Pajaziti (GitHub: @MeritPajaziti)
- Ernes Dumani (GitHub: @ernesduman1)
