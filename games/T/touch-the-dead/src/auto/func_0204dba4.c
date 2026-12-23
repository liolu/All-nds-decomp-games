/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02063c40();                           /* extern */
M2C_UNK func_020950ec();    /* extern */
s32 func_02097d70();                        /* extern */
extern M2C_UNK data_020abf34;

void func_0204dba4(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0;

    temp_r0 = func_02063c40(0x322E3E31);
    if (temp_r0 != NULL) {
        temp_r0_2 = func_02097d70(M2C_FIELD(temp_r0, s32 *, 0x1C), 0x3E8);
        temp_r0_3 = func_02097d70(temp_r0_2, 0x3C);
        func_020950ec(arg0, &data_020abf34, temp_r0_3, temp_r0_2 - (0x3C * temp_r0_3));
    }
}
