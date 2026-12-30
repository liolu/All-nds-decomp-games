#include "m2c.h"

struct Color {
    s16 r;
    s16 g;
    s16 b;
};

extern "C" {
Color func_02098e34(void *);
extern u8 data_02104afc[];

u16 func_020287dc(void) {
    Color c = func_02098e34(data_02104afc);
    return c.r | (c.g << 5) | (c.b << 10);
}
}
