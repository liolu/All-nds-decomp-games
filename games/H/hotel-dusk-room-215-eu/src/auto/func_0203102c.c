#include "m2c.h"

s32 func_0209d938();                             /* extern */
s32 func_0209d958();                             /* extern */
M2C_UNK func_0209d9a4();                         /* extern */
M2C_UNK func_0209fa8c();                    /* extern */
s32 func_020a1110();                             /* extern */

void func_0203102c(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0209d938(arg0 + 0x1B8);
    temp_r4 = func_0209d958(arg0 + 0x1B8);
    func_0209fa8c(temp_r4, func_020a1110(arg0 + 0x164));
    func_0209d9a4(temp_r5);
}
