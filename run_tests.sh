#!/bin/bash

CMAKE=/Applications/CLion.app/Contents/bin/cmake/mac/aarch64/bin/cmake

# Створення директорії для збірки
mkdir -p cmake-build-debug
cd cmake-build-debug

# Конфігурація та збірка
$CMAKE ..
$CMAKE --build .

# Запуск тестів
echo "=========================================="
echo "Running tests..."
echo "=========================================="
./runTests

# Повернення назад
cd ..
