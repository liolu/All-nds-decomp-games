#include "m2c.h"

void func_020c6e74(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(arg0, s8 *, 0xAE)  = 0;
    M2C_FIELD(arg0, s16 *, 0xBE) = 0;
    if (arg2 == NULL) {
        return;
    }
    M2C_FIELD(arg2, s16 *, 0x28) = 0x100;
    M2C_FIELD(arg2, s32 *, 0x7C) = 0;
    M2C_FIELD(arg2, s32 *, 0x80) = 0;
    M2C_FIELD(arg2, s32 *, 0x84) = 0;
    M2C_FIELD(arg2, s32 *, 0x88) = 0;
}
