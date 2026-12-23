/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02020770();             /* extern */
extern s32 data_021388d0;
extern s32 data_02138918;
extern s32 data_02138948;
extern M2C_UNK data_0213894c;

void func_0201e5bc(void) {
    s32 sp0;

    func_02020770(0x1610, &data_021388d0, 0x11);
    func_02020770(0x19, &data_02138918, 0xC);
    sp0 = 2;
    func_02020770(0x10, &sp0, 1);
    func_02020770(0x15, &data_02138948, 0x20);
    M2C_FIELD(&data_0213894c, s32 *, 0x7C) = (s32) ((M2C_FIELD(&data_0213894c, s32 *, 0x7C) & ~1) | 2);
}
