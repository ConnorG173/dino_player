#ifndef CGSTD_H
#define CGSTD_H

#include <stdint.h>
#include <float.h>
#include <stdbool.h>
#include <stdarg.h>
#include <math.h>

typedef uint8_t ui8;
typedef uint16_t ui16;
typedef uint32_t ui32;
typedef uint64_t ui64;
typedef int8_t i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;

/* STM32F103 device header */
#include "stm32f103xb.h"

/* CMSIS core */
#include "core_cm3.h"

ui32 uiclamp(ui32 in, ui32 upper, ui32 lower);
i32 iclamp(i32 in, i32 upper, i32 lower);
float clamp(float in, float upper, float lower);
bool is_near(float x, float y, float tol);
bool is_equal(float x, float y); //generic tolerance 0.0001







#endif