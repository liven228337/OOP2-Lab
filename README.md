# Лабораторная работа №1 — C++
Студент: Бугай Василий Александрович, ИВТб-3302-06-00.

Предметная область: учёт подписок (Subscription, VideoSubscription, MusicSubscription).
Здесь размещён сохранённый исходный вариант проекта; тестовые данные могут отличаться от поздней версии программы.

## Сборка
На Linux/macOS с g++:
```bash
g++ -std=c++17 main.cpp Subscription.cpp VideoSubscription.cpp MusicSubscription.cpp -o subscriptions
./subscriptions
```
На Windows c MinGW используйте ту же команду (имя результата можно выбрать `subscriptions.exe`).
Альтернатива: CMake и C++17.

Результат оригинального тестового запуска включён в `output.txt`.
