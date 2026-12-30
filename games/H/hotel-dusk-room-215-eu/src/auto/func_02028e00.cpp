#include "m2c.h"

struct Color {
    s16 r;
    s16 g;
    s16 b;
};

extern "C" {
Color func_02098ed0(void *);
extern u8 data_02107b98[];

u16 func_02028e00(void) {
    Color c = func_02098ed0(data_02107b98);
    return c.r | (c.g << 5) | (c.b << 10);
}
}
