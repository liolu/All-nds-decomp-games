#include "m2c.h"

s32 func_0202fcc4();
extern M2C_UNK data_021b19e0;

s32 func_02073e44(s32 arg0, u32 arg1, u32 arg2) {
    u16 sp2;
    u16 sp0;

    if ((arg2 > 0xA8U) && (arg1 > 0xE8U)) {
        return 1;
    }
    if ((arg2 == 0) && (arg1 == 0)) {
        if ((func_0202fcc4(&data_021b19e0, &sp2, &sp0) != 0) && ((u32) sp0 > 0xA8U) && ((u32) sp2 > 0xE8U)) {
            return 1;
        }
    }
    return 0;
}
