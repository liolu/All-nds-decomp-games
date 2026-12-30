#include "m2c.h"

struct Color {
    s16 r;
    s16 g;
    s16 b;
};

extern "C" {
Color func_02097528(void *);
extern u8 data_02104738[];

u16 func_02027e44(void) {
    Color c = func_02097528(data_02104738);
    return c.r | (c.g << 5) | (c.b << 10);
}
}
