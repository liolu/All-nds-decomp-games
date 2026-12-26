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

extern u16 data_02036090[];
extern u16 data_0203609c[];
extern u16 data_020360a8[];
extern u16 data_020360b4[];
extern u16 data_020360bc[];
extern u16 data_020360c4[];
extern u16 data_020360d0[];
extern u16 data_020360dc[];
extern u16 data_020360e4[];

void func_0202b0ec(const DecimalFormat *format, double x, Decimal *decimal); /* __num2dec */
double func_02029ea8(double x);                                             /* fabs */
u16 *func_02028ca4(u16 *dst, const u16 *src);                               /* wcscpy */
u16 *func_02027284(long num, u16 *buf, Format f);                           /* long2str__wide */

#endif
