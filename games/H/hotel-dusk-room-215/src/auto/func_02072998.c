#include "m2c.h"

void func_0206d95c();
void func_02072998(void *arg0) {

    if (M2C_FIELD(arg0, u8 *, 0x318) != 2) {
        return;
    }
    func_0206d95c(arg0, 1, 0, M2C_FIELD(arg0, s32 *, 0x7E4), M2C_FIELD(arg0, s32 *, 0x7E8), M2C_FIELD(arg0, s32 *, 0x7EC),
                  M2C_FIELD(arg0, s32 *, 0x7F0));
    M2C_FIELD(arg0, s32 *, 0x310) = (s32) (M2C_FIELD(arg0, s32 *, 0x310) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x31C) != 0xF) {
        M2C_FIELD(arg0, u8 *, 0x318) = (u8) (M2C_FIELD(arg0, u8 *, 0x318) - 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x318) = (u8) (M2C_FIELD(arg0, u8 *, 0x318) + 1);
}
