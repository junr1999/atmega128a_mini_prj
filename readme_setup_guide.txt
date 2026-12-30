# ATmega128A Mini Project

ATmega128A 기반 단기 협업 프로젝트입니다.  
빌드 환경은 **CMake + avr-gcc (`/opt/microchip/avr-gcc`)**를 사용합니다.

---

## 1. 저장소 클론 (Clone)

```bash
git clone git@github.com:junr1999/atmega128a_mini_prj.git
cd atmega128a_mini_prj
```

---

## 2. VS Code 초기 세팅 (`.vscode/settings.json`)

개인 환경 충돌을 방지하기 위해 `.vscode/` 폴더는 `.gitignore`로 제외되어 있습니다.  
프로젝트 루트(`atmega128a_mini_prj/`) 안에 `.vscode/` 폴더를 만들고, `settings.json` 파일을 생성해 아래 내용을 붙여넣어 주세요.

```json
{
    "cmake.cmakePath": "/usr/bin/cmake",
    "cmake.generator": "Unix Makefiles",
    "cmake.preferredGenerators": [
        "Unix Makefiles"
    ],
    "cmake.configureArgs": [
        "-DCMAKE_TOOLCHAIN_FILE=${workspaceFolder}/tools/avr-toolchain.cmake",
        "-DAVR_TOOLCHAIN_DIR=/opt/microchip/avr-gcc",
        "-DCMAKE_MAKE_PROGRAM=/usr/bin/make"
    ]
}
```

> **참고 (경로 확인):**  
> 위 설정은 Ubuntu 및 `/opt/microchip/avr-gcc` 경로 기준입니다.  
> 본인 PC에 `avr-gcc`나 `cmake`, `make`가 다른 경로에 설치되어 있다면 각 경로를 본인 환경에 맞게 수정하세요.  
> (터미널에서 `which cmake`, `which make`, `which avr-gcc`로 확인 가능)

---

## 3. 빌드 방법

### 방법 A. VS Code에서 빌드
1. 터미널에서 프로젝트 폴더로 이동한 뒤 VS Code를 실행합니다.  
   *(Ubuntu 아이콘으로 실행 시 환경 변수 차이로 `No usable generator found.` 오류가 발생할 수 있습니다.)*
   ```bash
   cd ~/atmega128a_mini_prj
   code .   # VS Code Insiders 사용 시: code-insiders .
   ```
2. 명령 팔레트(`Ctrl` + `Shift` + `P`)에서 **`CMake: Build`**를 실행합니다.

### 방법 B. 터미널에서 직접 빌드 (VS Code 오류 시 권장)
VS Code 확장 설정이 꼬이거나 버튼이 동작하지 않을 때는 아래 명령어로 바로 빌드하세요.

```bash
# 최초 1회 또는 CMakeLists.txt 변경 시 (Configure)
cmake -B build -G "Unix Makefiles" \
  -DCMAKE_TOOLCHAIN_FILE=tools/avr-toolchain.cmake \
  -DAVR_TOOLCHAIN_DIR=/opt/microchip/avr-gcc \
  -DCMAKE_MAKE_PROGRAM=/usr/bin/make

# 실제 빌드 실행
cmake --build build
```

정상적으로 완료되면 `build/` 폴더 안에 `.elf` 파일이 생성됩니다.

---

## 4. Git 협업 주의사항
- `build/`, `*.elf`, `.vscode/` 등은 `.gitignore`에 등록되어 있으므로 커밋하지 않습니다.
- 코드를 올리기 전 항상 `git status`로 불필요한 파일이 포함되지 않았는지 확인한 뒤 `git add`, `git commit`, `git push`를 진행해 주세요.