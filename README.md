# Trabalho LP — Team 10

Programa em C com menu interativo (opções `0` a `11`), ajuda por linha de comandos (`--help`) e compilação automatizada via `make`.

## Windows

### O que instalar para compilar e rodar

Basta instalar o compilador **GCC (MinGW)** e o **Make** diretamente pelo terminal do Windows (`PowerShell` ou `CMD`), sem precisar de instalar nenhum ambiente completo:

```powershell
winget install BrechtSanders.WinLibs.POSIX.UCRT
winget install GnuWin32.Make
```

*(Nota: reinicia o terminal após a instalação para que os comandos `gcc` e `make` fiquem disponíveis no `PATH`.)*

### Como compilar e rodar

Na pasta raiz do projeto, no `PowerShell` ou `CMD`:

```powershell
make
```

O `Makefile` compila o código e executa o programa automaticamente a partir da pasta `build/`.

## Linux

### O que instalar para compilar e rodar

* **`build-essential`** (inclui `gcc`, `make` e as bibliotecas padrão/matemáticas necessárias para `-lm`)

Em distribuições baseadas em Debian/Ubuntu, instala com:

```bash
sudo apt update
sudo apt install build-essential
```

### Como compilar e rodar

Na pasta raiz do projeto, no terminal:

```bash
make
```

O `Makefile` compila o código e executa o programa automaticamente a partir da pasta `build/`.

## Comandos úteis do `Makefile` e CLI

* `make` ou `make run` — Compila e executa o programa
* `make rebuild` — Limpa a compilação anterior, recompila e executa
* `make clean` — Remove ficheiros objeto e a pasta `build/`
* `./build/main-team-10 --help` (Linux) ou `build\main-team-10.exe --help` (Windows) — Exibe a ajuda na linha de comandos