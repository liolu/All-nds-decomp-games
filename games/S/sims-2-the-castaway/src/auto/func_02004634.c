#include "m2c.h"

s32 func_02002414(s32);                             /* extern */
s32 func_02002438(void *);                          /* extern */
M2C_UNK func_0205e158(s32, s32);                    /* extern */
M2C_UNK func_020662cc(s32, s32, s32);               /* extern */

void func_02004634(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_02002414(M2C_FIELD(arg0, s32 *, 0x18));
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_r1 < 4) {
            func_020662cc(temp_r0, temp_r1, M2C_FIELD(arg0, s32 *, 0x34));
        }
    }
    func_0205e158(func_02002438(arg0), temp_r0);
}
