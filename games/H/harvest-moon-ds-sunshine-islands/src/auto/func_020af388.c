#include "m2c.h"

M2C_UNK func_020174b0();                    /* extern */
M2C_UNK func_02017524();                    /* extern */
M2C_UNK func_02018a20();           /* extern */

void func_020af388(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_02017524(temp_r4, temp_r6);
    func_020174b0(temp_r4, temp_r6);
    func_02018a20(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
