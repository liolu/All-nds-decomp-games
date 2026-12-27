#include "m2c.h"

void func_ov005_0215aa24(void *arg0, void *arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_r3 == -1) {
        return;
    }
    M2C_FIELD(M2C_FIELD((arg0 + (temp_r3 * 4)), void **, 0x58), s32 *, 0x74) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x258) * 4)), void **, 0x58), s32 *, 0x78) =
        (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x258) * 4)), void **, 0x58), s32 *, 0x7C) =
        (s32) M2C_FIELD(arg1, s32 *, 8);
}
