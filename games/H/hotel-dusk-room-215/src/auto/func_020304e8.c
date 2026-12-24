#include "m2c.h"

s32 func_0209bdf4();                             /* extern */
s32 func_0209be14();                             /* extern */
M2C_UNK func_0209be60();                         /* extern */
M2C_UNK func_0209df48();                    /* extern */
s32 func_0209f5cc();                             /* extern */

void func_020304e8(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0209bdf4(arg0 + 0x1B8);
    temp_r4 = func_0209be14(arg0 + 0x1B8);
    func_0209df48(temp_r4, func_0209f5cc(arg0 + 0x164));
    func_0209be60(temp_r5);
}
