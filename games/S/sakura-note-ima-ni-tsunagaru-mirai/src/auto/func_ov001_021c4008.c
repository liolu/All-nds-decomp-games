#include "m2c.h"

void func_ov001_021c4008(void *arg0, void *arg1, void *arg2) {
    s32 temp_r1;
    s32 temp_r3;

    M2C_FIELD(arg2, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0x60));
    M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0x64));
    M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0x68));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x58) <= 0x100) {
        M2C_FIELD(arg2, s32 *, 0) = 0;
    } else {
        if ((s32) M2C_FIELD(arg2, s32 *, 0) < 0) {
            M2C_FIELD(arg2, s32 *, 0) = 0;
        }
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x58) - 0x100;
        if ((s32) M2C_FIELD(arg2, s32 *, 0) > (s32) (temp_r3 << 0xC)) {
            M2C_FIELD(arg2, s32 *, 0) = (s32) (temp_r3 << 0xC);
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) <= 0xC0) {
        M2C_FIELD(arg2, s32 *, 4) = 0;
        return;
    }
    if ((s32) M2C_FIELD(arg2, s32 *, 4) < 0) {
        M2C_FIELD(arg2, s32 *, 4) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x5C) - 0xC0;
    if ((s32) M2C_FIELD(arg2, s32 *, 4) > (s32) (temp_r1 << 0xC)) {
        M2C_FIELD(arg2, s32 *, 4) = (s32) (temp_r1 << 0xC);
    }
}
