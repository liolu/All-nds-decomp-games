#include "m2c.h"

struct Color {
    s16 r;
    s16 g;
    s16 b;
};

extern "C" {
Color func_02097520(void *);
extern u8 data_021046b8[];

u16 func_02027d64(void) {
    Color c = func_02097520(data_021046b8);
    return c.r | (c.g << 5) | (c.b << 10);
}
}
