/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020099ec();         /* extern */
s32 func_0200eed4();                          /* extern */
M2C_UNK func_020955c4();           /* extern */
extern M2C_UNK data_021a0af8;

void func_0203fd00(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    if (M2C_FIELD(arg0, M2C_UNK **, 0xE4) == NULL) {
        return;
    }
    temp_r5   = func_020099ec(&data_021a0af8, 0, 3);
    temp_r4   = func_020099ec(&data_021a0af8, 0x20, 3);
    temp_r1   = 0 - func_0200eed4(arg0 + 0x8804);
    temp_r1_2 = ((s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3) - 4;
    temp_r6   = (s32) (temp_r1_2 + ((u32) (temp_r1_2 >> 4) >> 0x1B)) >> 5;
    if (temp_r6 & 1) {
        func_020955c4(func_020099ec(M2C_FIELD(arg0, M2C_UNK **, 0xE4), 0, (temp_r6 + 1) * 0x12), temp_r5, 0x480);
        func_020955c4(func_020099ec(M2C_FIELD(arg0, M2C_UNK **, 0xE4), 0, temp_r6 * 0x12), temp_r4, 0x480);
        return;
    }
    func_020955c4(func_020099ec(M2C_FIELD(arg0, M2C_UNK **, 0xE4), 0, temp_r6 * 0x12), temp_r5, 0x480);
    func_020955c4(func_020099ec(M2C_FIELD(arg0, M2C_UNK **, 0xE4), 0, (temp_r6 + 1) * 0x12), temp_r4, 0x480);
}
