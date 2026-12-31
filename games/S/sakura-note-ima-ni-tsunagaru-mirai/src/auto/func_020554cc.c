#include "m2c.h"

M2C_UNK func_02055304();          /* extern */
s32 func_020554b4();                          /* extern */

s32 func_020554cc(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    void *temp_r3_2;

    temp_r3 = arg1 - 1;
    if (temp_r3 & 0x80000000) {
        return 0;
    }
    temp_r2 = temp_r3 * 0xA;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_r3_2 = temp_r1 + temp_r2;
    func_02055304(arg0, *(u8 *) ((s8 *) temp_r1 + temp_r2), M2C_FIELD(temp_r3_2, u8 *, 1), M2C_FIELD(temp_r3_2, u8 *, 2));
    return func_020554b4(arg0);
}
