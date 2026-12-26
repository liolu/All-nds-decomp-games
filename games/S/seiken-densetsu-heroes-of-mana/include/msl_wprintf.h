#ifndef MSL_WPRINTF_H
#define MSL_WPRINTF_H

/* MSL wide printf machinery */
#include "m2c.h"

typedef struct Format {
    u8 justify; /* 0: left, 1: right, 2: zero padded */
    u8 sign;    /* 0: '-' only, 1: '+', 2: ' ' */
    u8 precisionSet;
    u8 alternate; /* '#' */
    u8 length;    /* size modifier */
    u8 pad;
    u16 conversion; /* conversion character */
    int width;
    int precision;
} Format;

typedef struct DecimalFormat {
    u8 style;
    u8 pad;
    s16 digits;
} DecimalFormat;

typedef struct Decimal {
    s8 sign;
    u8 pad;
    s16 exponent;
    u8 length;
    u8 digits[32];
} Decimal;

extern u16 data_02037f18[];
extern u16 data_02037f24[];
extern u16 data_02037f30[];
extern u16 data_02037f3c[];
extern u16 data_02037f44[];
extern u16 data_02037f4c[];
extern u16 data_02037f58[];
extern u16 data_02037f64[];
extern u16 data_02037f6c[];

void func_0202d968(const DecimalFormat *format, double x, Decimal *decimal); /* __num2dec */
double func_0202c724(double x);                                             /* fabs */
u16 *func_0202b520(u16 *dst, const u16 *src);                               /* wcscpy */
u16 *func_02029b00(long num, u16 *buf, Format f);                           /* long2str__wide */

#endif
