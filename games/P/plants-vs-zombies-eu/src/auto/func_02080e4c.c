/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

void *func_0206eef8();                      /* extern */
M2C_UNK func_02080dec(); /* extern */
s32 func_020864e8();                          /* extern */
extern M2C_UNK data_020e8700;

void func_02080e4c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x51) != 0) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x28) == 0x32) && (M2C_FIELD(arg0, s32 *, 0x68) != 0)) {
        return;
    }
    temp_r0 = func_020864e8(arg0);
    if (temp_r0 == M2C_FIELD(arg0, s32 *, 0x28)) {
        return;
    }
    if (temp_r0 == 0x2C) {
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
        func_02080dec(arg0, arg0 + 0x170, 0, 0xA, 0);
        return;
    }
    if (temp_r0 == 0x2D) {
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
        func_02080dec(arg0, &data_020e8700, 0, 0xA, 0x41900000);
        M2C_FIELD(func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108)), s32 *, 8) = 0x3F19999A;
        return;
    }
    if ((u32) (temp_r0 - 0x2E) > 3U) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
    func_02080dec(arg0, &data_020e8700, 0, 0xA, 0x41900000);
}
