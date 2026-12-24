/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d5f4();
void func_02001870();
void func_0201d6d0(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r2;
    s32 var_r3;
    u16 *temp_r0;

    var_r2 = 0;
    var_r3 = arg0;
loop_1:
    temp_r0 = *(M2C_UNK *) var_r3;
    if ((temp_r0 != NULL) && (arg1 == *temp_r0)) {
        temp_r6 = var_r2 * 4;
        temp_r4 = *(s32 *) ((s8 *) arg0 + temp_r6);
        if (temp_r4 != 0) {
            func_0201d5f4(temp_r4);
            func_02001870(temp_r4);
        }
        *(s32 *) ((s8 *) arg0 + temp_r6) = 0;
        M2C_FIELD(arg0, u8 *, 0x20)      = (u8) (M2C_FIELD(arg0, u8 *, 0x20) - 1);
        return;
    }
    var_r2 += 1;
    var_r3 += 4;
    if (var_r2 >= 8) {
        return;
    }
    goto loop_1;
}
