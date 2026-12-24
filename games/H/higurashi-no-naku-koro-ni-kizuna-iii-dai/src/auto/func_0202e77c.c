#include "m2c.h"

s32 func_0202e77c(s32 arg0) {
    if (arg0 == M2C_FIELD((void *) 0x04000008, u16 *, 0)) {
        return 0;
    }
    if (arg0 == M2C_FIELD((void *) 0x04000008, u16 *, 2)) {
        return 1;
    }
    if (arg0 == M2C_FIELD((void *) 0x04000008, u16 *, 4)) {
        return 2;
    }
    if (arg0 == M2C_FIELD((void *) 0x04000008, u16 *, 6)) {
        return 3;
    }
    if (arg0 == (M2C_FIELD((void *) 0x04000008, u16 *, 0x1000) | 0x80000000)) {
        return 4;
    }
    if (arg0 == (M2C_FIELD((void *) 0x0400100A, u16 *, 0) | 0x80000000)) {
        return 5;
    }
    if (arg0 == (M2C_FIELD((void *) 0x0400100A, u16 *, 2) | 0x80000000)) {
        return 6;
    }
    return 7;
}
