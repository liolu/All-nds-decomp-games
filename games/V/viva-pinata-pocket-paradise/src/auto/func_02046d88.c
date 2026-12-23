/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020246d0();                         /* extern */
M2C_UNK func_02028654();          /* extern */
M2C_UNK func_0202c888();     /* extern */
M2C_UNK func_02034438();                    /* extern */
M2C_UNK func_02035314();          /* extern */
extern s32 data_020c2e28;

void func_02046d88(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = (s32) (arg0 - 0x118) >> 2;
    temp_r5 = (s32) (arg1 - 0xD0) >> 2;
    func_02034438(temp_r4, temp_r5);
    func_02035314(temp_r4 - 3, temp_r5 - 3, temp_r4 + 0xE, temp_r5 + 0xA);
    func_02028654(-1, -1, -1, -1);
    func_0202c888(data_020c2e28, ((temp_r4 - 4) * 4) + 0x100, ((temp_r5 - 4) * 4) + 0xC0, 0x50, 0x40);
    func_020246d0(6);
}
