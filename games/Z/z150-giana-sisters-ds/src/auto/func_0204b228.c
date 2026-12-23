/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02037830();                         /* extern */
M2C_UNK func_02037cd8();                         /* extern */
M2C_UNK func_020396ec();                         /* extern */

void func_0204b228(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r5 != 0) {
        func_02037830(temp_r5);
        func_020396ec(temp_r5);
    }
    temp_r5_2                    = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    if (temp_r5_2 != 0) {
        func_02037cd8(temp_r5_2);
        func_020396ec(temp_r5_2);
    }
    temp_r5_3                    = M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    if (temp_r5_3 != 0) {
        func_02037cd8(temp_r5_3);
        func_020396ec(temp_r5_3);
    }
    temp_r5_4                    = M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    if (temp_r5_4 != 0) {
        func_02037cd8(temp_r5_4);
        func_020396ec(temp_r5_4);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
