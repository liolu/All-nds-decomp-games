#include "m2c.h"

M2C_UNK func_020098a8();         /* extern */
extern M2C_UNK data_020c8d38;
extern s32 data_020c8d3c;
extern s32 data_020c8d84;
extern s32 data_020c8db4;

void func_020068a8(void) {
    s32 sp0;

    func_020098a8(0x1610, &data_020c8d3c, 0x11);
    func_020098a8(0x19, &data_020c8d84, 0xC);
    sp0 = 2;
    func_020098a8(0x10, &sp0, 1);
    func_020098a8(0x15, &data_020c8db4, 0x20);
    M2C_FIELD(&data_020c8d38, s32 *, 0xFC) = (s32) ((M2C_FIELD(&data_020c8d38, s32 *, 0xFC) & ~1) | 2);
}
