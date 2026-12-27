#include "m2c.h"

s32 func_02001998();                     /* extern */
s32 func_020019a4();                                /* extern */
M2C_UNK func_02001a18();                      /* extern */
M2C_UNK func_02002c48();                      /* extern */

void func_02002e10(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                      = func_020019a4();
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    if (func_02001998(arg0, temp_r1) == 0) {
        func_02001a18(arg0);
    }
    func_02002c48(arg0);
}
