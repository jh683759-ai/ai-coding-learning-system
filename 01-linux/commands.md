# Linux Commands

이 문서는 Linux 환경을 사용하면서 자주 사용하는 명령어를 정리하고,
각 명령어가 실제로 어떤 역할을 하는지 이해하기 위한 학습 기록이다.

---

## 1. `pwd`

현재 작업 중인 디렉터리의 경로를 출력한다.

### Usage

    pwd

### Example

    $ pwd
    /home/jh683/computer-project

### Understanding

- `pwd` = Print Working Directory
- 현재 내가 어느 디렉터리에 있는지 확인할 때 사용한다.
- Linux에서는 현재 작업 위치가 명령어의 동작에 영향을 줄 수 있다.

---

## 2. `ls`

현재 디렉터리에 있는 파일과 디렉터리를 보여준다.

### Usage

    ls

### Useful Options

    ls -l
    ls -a
    ls -la

- `-l` : 자세한 정보 표시
- `-a` : 숨김 파일까지 표시
- `-la` : 두 옵션을 함께 사용

### Example

    $ ls
    berry-venv  smoke_test.py

---

## 3. `cd`

현재 작업 디렉터리를 변경한다.

### Usage

    cd <directory>

### Examples

    cd ~
    cd ..
    cd computer-project

### Special Paths

- `~` : 현재 사용자의 홈 디렉터리
- `.` : 현재 디렉터리
- `..` : 부모 디렉터리

Example:

    cd ~

현재 사용자의 홈 디렉터리로 이동한다.

---

## 4. `mkdir`

새로운 디렉터리를 만든다.

### Usage

    mkdir <directory>

### Example

    mkdir computer-project

### Understanding

`mkdir`은 `make directory`의 줄임말이다.

우리는 다음 명령으로 프로젝트 디렉터리를 만들었다.

    mkdir ~/computer-project

---

## 5. `touch`

새로운 빈 파일을 생성하거나 파일의 수정 시간을 변경한다.

### Usage

    touch <filename>

### Example

    touch test.txt

---

## 6. `cp`

파일이나 디렉터리를 복사한다.

### Usage

    cp <source> <destination>

### Example

    cp test.txt backup.txt

---

## 7. `mv`

파일이나 디렉터리를 이동하거나 이름을 변경한다.

### Usage

    mv <source> <destination>

### Rename Example

    mv test.txt new.txt

---

## 8. `rm`

파일이나 디렉터리를 삭제한다.

### Usage

    rm <filename>

디렉터리를 삭제할 때:

    rm -r <directory>

### Warning

`rm`으로 삭제한 파일은 일반적인 GUI 휴지통을 거치지 않는다.

따라서 명령어를 사용할 때 주의해야 한다.

---

## 9. `cat`

파일의 내용을 터미널에 출력한다.

### Usage

    cat <filename>

### Example

    cat test.txt

---

## 10. `less`

긴 텍스트 파일을 페이지 단위로 확인한다.

### Usage

    less <filename>

종료:

    q

---

## 11. `grep`

텍스트에서 특정 문자열이나 패턴을 검색한다.

### Usage

    grep <pattern> <file>

### Example

    grep "hello" test.txt

---

## 12. `find`

파일이나 디렉터리를 검색한다.

### Example

    find . -name "test.txt"

현재 디렉터리부터 `test.txt`를 찾는다.

---

## 13. `echo`

문자열이나 변수의 값을 출력한다.

### Example

    echo "Hello Linux"

---

## 14. `clear`

터미널 화면을 정리한다.

    clear

단축키:

    Ctrl + L

---

## 15. `man`

Linux 명령어의 공식 매뉴얼을 확인한다.

### Example

    man ls

`ls` 명령어의 사용법과 옵션을 확인할 수 있다.

종료:

    q

---

# Path Basics

Linux에서는 파일과 디렉터리를 경로(Path)로 표현한다.

## Absolute Path

루트(`/`)부터 시작하는 전체 경로.

    /home/jh683/computer-project

## Relative Path

현재 위치를 기준으로 표현하는 경로.

    ./computer-project

또는

    ../computer-project

---

# Linux File System Basics

Linux의 파일 시스템은 `/`를 최상위 디렉터리로 사용한다.

    /
    ├── bin
    ├── etc
    ├── home
    │   └── jh683
    ├── usr
    ├── var
    └── tmp

현재 사용자의 홈 디렉터리는:

    ~

으로 표현할 수 있다.

예:

    /home/jh683

와

    ~

는 현재 사용자에게 동일한 홈 디렉터리를 의미한다.

---

# WSL2 + Ubuntu

## WSL2

WSL(Windows Subsystem for Linux)은 Windows에서 Linux 환경을 사용할 수 있도록 해준다.

현재 환경:

    Windows
    └── WSL2
        └── Ubuntu

## 설치 상태 확인

PowerShell에서:

    wsl -l -v

실행 결과:

    NAME      STATE     VERSION
    Ubuntu    Stopped   2

이를 통해 Ubuntu가 WSL2에서 실행되고 있음을 확인했다.

## Ubuntu 실행

PowerShell에서:

    wsl

실행하면 Ubuntu 터미널로 진입할 수 있다.

---

# Project Setup

Linux 환경에서 프로젝트 디렉터리를 생성했다.

    mkdir ~/computer-project
    cd ~/computer-project
    pwd

결과:

    /home/jh683/computer-project

---

# Learning Notes

명령어를 단순히 외우는 것이 아니라 다음 내용을 이해하는 것을 목표로 한다.

- 파일과 디렉터리는 무엇인가?
- 절대 경로와 상대 경로는 무엇이 다른가?
- Linux 파일 시스템은 어떻게 구성되어 있는가?
- 터미널에서 명령어를 입력하면 어떤 과정이 일어나는가?
- GUI에서 파일을 만드는 것과 `mkdir`을 사용하는 것은 어떻게 연결되는가?
- 프로그램은 운영체제와 어떻게 상호작용하는가?
- Linux 명령어는 운영체제의 어떤 기능을 사용하는가?

---

# Commands To Learn

앞으로 다음 명령어들을 직접 사용하고 원리를 학습한다.

- [x] `pwd`
- [x] `ls`
- [x] `cd`
- [x] `mkdir`
- [ ] `touch`
- [ ] `cp`
- [ ] `mv`
- [ ] `rm`
- [ ] `cat`
- [ ] `less`
- [ ] `grep`
- [ ] `find`
- [ ] `echo`
- [ ] `clear`
- [ ] `man`
- [ ] `chmod`
- [ ] `chown`
- [ ] `ps`
- [ ] `top`
- [ ] `kill`
- [ ] `ssh`
- [ ] `curl`
- [ ] `wget`
- [ ] `ip`
- [ ] `ss`
