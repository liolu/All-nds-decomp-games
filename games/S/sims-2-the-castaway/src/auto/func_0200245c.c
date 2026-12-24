#include "m2c.h"

s32 func_02002734();                                /* extern */
M2C_UNK func_02007edc(s32, M2C_UNK, void *);        /* extern */

void func_0200245c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80);
    temp_r0                   = func_02002734(arg0);
    if (temp_r0 == 0) {
        return;
    }
    func_02007edc(temp_r0, arg1, arg0);
}
