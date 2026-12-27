#include "m2c.h"

M2C_UNK func_0200b5b0();         /* extern */
extern M2C_UNK data_020e21f8;
extern s32 data_020e21fc;
extern s32 data_020e2244;
extern s32 data_020e2274;

void func_0200883c(void) {
    s32 sp0;

    func_0200b5b0(0x1610, &data_020e21fc, 0x11);
    func_0200b5b0(0x19, &data_020e2244, 0xC);
    sp0 = 2;
    func_0200b5b0(0x10, &sp0, 1);
    func_0200b5b0(0x15, &data_020e2274, 0x20);
    M2C_FIELD(&data_020e21f8, s32 *, 0xFC) = (s32) ((M2C_FIELD(&data_020e21f8, s32 *, 0xFC) & ~1) | 2);
}
