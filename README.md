# Arduino Sensor Analysis Course Project

Курсовой проект по дисциплине «Архитектура вычислительных систем».

## Тема

Реализация математической задачи анализа микропроцессора Arduino.

## Описание проекта

Проект представляет собой учебную программу для анализа выполнения математической обработки массива условных показаний датчика с учетом архитектурных ограничений Arduino UNO.

Программа выполняет обработку массива данных и рассчитывает:

- сумму значений;
- среднее значение;
- минимальное значение;
- максимальное значение;
- диапазон значений;
- среднее отклонение;
- объем памяти, занимаемый массивом;
- процент использования SRAM Arduino UNO;
- примерное количество операций алгоритма.

## Используемая платформа

В качестве вычислительной платформы рассматривается Arduino UNO на базе микроконтроллера ATmega328P.

Основные архитектурные ограничения Arduino UNO:

- тактовая частота: 16 МГц;
- SRAM: 2 КБ;
- Flash-память: 32 КБ;
- EEPROM: 1 КБ;
- 8-битная архитектура микроконтроллера.

## Средства разработки

- Arduino IDE 2.3.8;
- Wokwi Arduino Simulator;
- VS Code;
- GitHub;
- diagrams.net / draw.io.

## Структура проекта

```text
arduino-sensor-analysis-course-project/
├── README.md
├── src/
│   └── arduino_sensor_analysis/
│       └── arduino_sensor_analysis.ino
├── docs/
│   ├── screenshots/
│   │   ├── arduino_ide_main_code_verify.jpg
│   │   ├── arduino_ide_test_verify.jpg
│   │   ├── serial_monitor_result.jpg
│   │   └── wokwi_arduino_uno_serial_result.jpg
│   ├── diagrams/
│   └── report/
└── wokwi/