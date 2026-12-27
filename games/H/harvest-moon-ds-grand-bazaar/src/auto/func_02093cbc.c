#include "m2c.h"

void *func_02031020();                              /* extern */
M2C_UNK func_02093c08();                            /* extern */

void func_02093cbc(s32 arg0, s32 arg1) {
    u16 temp_r1;
    u16 temp_r3;
    void *temp_r0;

    func_02093c08();
    temp_r0 = func_02031020();
    if (arg1 > 0) {
        temp_r3 = M2C_FIELD(temp_r0, u16 *, 0);
        if ((s32) temp_r3 > (s32) (0xFFFF - arg1)) {
            M2C_FIELD(temp_r0, u16 *, 0) = 0xFFFFU;
        } else {
            M2C_FIELD(temp_r0, u16 *, 0) = (u16) (temp_r3 + arg1);
        }
    } else {
        temp_r1 = M2C_FIELD(temp_r0, u16 *, 0);
        if ((s32) temp_r1 < arg1) {
            M2C_FIELD(temp_r0, u16 *, 0) = 0U;
        } else {
            M2C_FIELD(temp_r0, u16 *, 0) = (u16) (temp_r1 - arg1);
        }
    }
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) | 0xC0000);
}
