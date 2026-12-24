/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053330();              /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1fdc;
extern s32 data_027e02cc;

void func_0206fdc0(void *arg0, s32 arg1) {
    u8 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) data_027e02cc;
    M2C_FIELD(arg0, s32 *, 0xEC)  = arg1;
    if (((arg1 == 3) || (arg1 == 4) || (arg1 == 5) || ((u32) (arg1 - 7) <= 1U)) && (M2C_FIELD(arg0, u8 *, 0x166) == 0)) {
        func_02053330(&data_021e1a3c, 0xA);
    }
    if (arg1 == 3) {
        M2C_FIELD(arg0, u8 *, 0x160) = 0U;
        temp_r0                      = M2C_FIELD(arg0, u8 *, 0x160);
        if ((M2C_FIELD((arg0 + (0xC * temp_r0)), s32 *, 0xFC) == 0x30B) && (M2C_FIELD(&data_021e1fdc, u8 *, 9) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x160) = (u8) (temp_r0 + 1);
        }
    }
}
