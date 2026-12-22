/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001fdc(); /* extern */
M2C_UNK func_0200ae70();                         /* extern */
M2C_UNK func_02021d88(); /* extern */
M2C_UNK func_02071634();                            /* extern */
M2C_UNK func_020719e4();                            /* extern */
M2C_UNK func_02071a7c();                            /* extern */
extern M2C_UNK data_022cd0f0;
extern M2C_UNK data_027e0030;
extern s32 data_027e0280;
extern M2C_UNK data_027e0288;

void func_02071548(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, s32 *, 0));
    func_02071a7c();
    func_02001fdc(0x10D0, 0x18, 0, 0, 1);
    func_020719e4();
    if ((M2C_FIELD(&data_022cd0f0, u8 *, 0xA3) == 3) && (M2C_FIELD(&data_022cd0f0, u8 *, 0xA4) != 0)) {
        func_02021d88(0, 0x40, 0x40, &data_027e0030, 0x4000, 0x400);
        func_02021d88(0, 0x80, 0x40, &data_027e0030, 0x4000, 0x440);
    }
    func_0200ae70(temp_r4);
    temp_r4_2 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, s32 *, 4));
    func_02071634();
    func_0200ae70(temp_r4_2);
}
