# Ndarja e punës

Katër persona, katër module. Secili punon në branch të vetin dhe e bashkon në `main` me Pull Request.

| Personi | Branch | Files | Reviewer |
|---|---|---|---|
| 1 | `feature/student-class` | `include/student.h`, `src/student.cpp` | Personi 2 |
| 2 | `feature/student-manager` | `include/manager.h`, `src/manager.cpp` | Personi 3 |
| 3 | `feature/analysis` | `include/analysis.h`, `src/analysis.cpp` | Personi 4 |
| 4 | `feature/storage-and-menu` | `include/storage.h`, `src/storage.cpp`, `src/main.cpp` | Personi 1 |

## Renditja e merge-it

1. Personi 1 bën merge i pari, sepse klasa `Student` përdoret nga të gjithë.
2. Personi 2 dhe Personi 3 bëjnë `git pull` në main, pastaj vazhdojnë në branch-et e tyre dhe bëjnë merge.
3. Personi 4 bën merge i fundit, sepse `main.cpp` i përdor të gjitha modulet.

## Commits të sugjeruar (3 deri 5 për person)

Secili i shton kodin pjesë-pjesë, jo krejt me një commit. Mesazhet janë shembuj, mundesh me i ndërru.

**Personi 1** (Student)
- Shto student.h me deklarimin e klasës Student
- Implemento konstruktorin dhe getters në student.cpp
- Shto addGrade me validim për notat 1-10
- Shto getAverage

**Personi 2** (Manager)
- Shto manager.h me klasën StudentManager
- Implemento addStudent me kontroll për ID të përsëritur
- Shto removeStudent dhe findById
- Shto addGradeTo dhe nextId
- Shto printStudents për shfaqjen në tabelë

**Personi 3** (Analysis)
- Shto analysis.h me deklarimet
- Implemento searchByName pa dallim shkronjash
- Shto sortByAverage dhe sortByName
- Shto bestStudent dhe classAverage

**Personi 4** (Storage dhe menyja)
- Shto storage.h dhe saveToFile
- Implemento loadFromFile me kontroll për rreshta të prishur
- Shto menynë kryesore në main.cpp
- Lidh opsionet e menysë me modulet e tjera

## Konflikti i qëllimshëm

Pasi të jetë bërë merge Personi 1, të katërt hapni nga një branch të vogël (`docs/emri-im`) dhe e shtoni emrin tuaj te seksioni "Anëtarët e ekipit" në README.md. Kur të bëhet merge i dyti, GitHub do të tregojë konflikt në të njëjtin vend të file-it. Zgjidhe ditën lokalisht (`git merge main`, e hap file-in, e le të dyja rreshtat, commit) dhe bëje push. Kjo tregon bashkëpunim real.

## Para dorëzimit

- Kompajlohet pa gabime me `g++ -std=c++17 src/*.cpp -Iinclude -o app`
- Të katër kanë së paku 3 commits dhe një Pull Request të bashkuar
- Çdo PR ka së paku një koment nga reviewer-i
- README ka emrat dhe username-et e vërteta
- Repository është Public, ose profesori ka qasje
- Linku i repo-s dërgohet siç e ka kërkuar profesori
