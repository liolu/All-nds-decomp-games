/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020de534();                             /* extern */
s32 func_020e8308();                             /* extern */
s32 func_020f7140();                             /* extern */
M2C_UNK func_0215fed4();                    /* extern */
extern s32 data_021b3800;

void func_020f70c4(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = data_021b3800;
    temp_r4 = func_020f7140(temp_r5 + 0x3B);
    temp_r6 = func_020de534(temp_r5 + 0x34);
    func_0215fed4(0x19 * (temp_r4 + (temp_r6 + func_020e8308(temp_r5 + 0x38))), 0x41);
}
