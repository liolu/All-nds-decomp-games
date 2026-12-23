/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
M2C_UNK func_02081a44();                 /* extern */

s32 func_02081950(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r2;
    s32 temp_r6;
    void *temp_r0;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r0 = func_0206ab28(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0) = arg1;
        M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg2, s32 *, 4);
    }
    temp_r2                                          = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC)                      = (s32) (temp_r2 + 1);
    M2C_FIELD((arg0 + (temp_r2 * 4)), void **, 0x10) = temp_r0;
    func_02081a44(arg0, temp_r6);
    return temp_r6;
}
