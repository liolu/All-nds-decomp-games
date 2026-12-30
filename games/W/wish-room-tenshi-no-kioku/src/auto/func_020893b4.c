#include "m2c.h"

s32 func_020bf0bc();
void func_020893b4(void *arg0, u8 arg1, u8 arg2, u8 arg3) {
    M2C_FIELD(arg0, u8 *, 0) = arg1;
    M2C_FIELD(arg0, u8 *, 1) = arg2;
    M2C_FIELD(arg0, u8 *, 2) = arg3;
    func_020bf0bc((s32) (u16) (M2C_FIELD(arg0, u8 *, 0) | (M2C_FIELD(arg0, u8 *, 1) << 5) | (M2C_FIELD(arg0, u8 *, 2) << 0xA)),
                  0x1F, 0x7FFF, 0, 0);
}
