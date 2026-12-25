#include "m2c.h"

s32 func_0207e480();

typedef struct {
    u32 seed;
    s32 mul;
    s32 add;
} Rng;

extern Rng data_0210f3a0;

s16 func_0208c2ec(s32 arg0) {
    s32 n;
    u32 t;
    s16 r;

    data_0210f3a0.seed = (u32) (data_0210f3a0.mul * data_0210f3a0.seed + data_0210f3a0.add);
    if (arg0 >= 1) {
        n = arg0;
    } else {
        n = 1;
    }
    if ((u16) n == 0) {
        t = data_0210f3a0.seed >> 0x10;
    } else {
        if (arg0 < 1) {
            arg0 = 1;
        }
        t = (((u32) data_0210f3a0.seed >> 0x10) * (u16) arg0) >> 0x10;
    }
    r = (s16) (u16) t;
    if (func_0207e480(2) != 0) {
        return r;
    }
    return (s16) (0 - r);
}
