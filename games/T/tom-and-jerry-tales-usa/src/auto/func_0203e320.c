#include "m2c.h"
extern u16 data_02064164[];
u32 func_0203e320(s32 arg0, s32 arg1) {
    u32 v = data_02064164[arg0];
    if (arg1 == 0) {
        return v << 5;
    }
    if (arg1 == 1) {
        return v << 6;
    }
    return v << 7;
}
