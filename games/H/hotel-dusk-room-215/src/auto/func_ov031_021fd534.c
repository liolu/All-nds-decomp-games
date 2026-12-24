#include "m2c.h"

M2C_UNK func_02030350();                /* extern */
M2C_UNK func_020304e8();                         /* extern */
s32 func_0209bdfc();                                /* extern */
M2C_UNK func_0209c870();                    /* extern */
M2C_UNK func_ov031_021fd72c();                /* extern */
s32 func_ov031_021fd768();                          /* extern */

void func_ov031_021fd534(void *arg0) {
    if (func_ov031_021fd768() != 0) {
        func_ov031_021fd72c(arg0);
        func_0209c870(func_0209bdfc(), M2C_FIELD(arg0, s32 *, 0x63C));
        func_02030350(M2C_FIELD(arg0, s32 *, 0x754), 0);
        func_020304e8(M2C_FIELD(arg0, s32 *, 0x754));
    }
    *(s32 *) 0x04000540 = 1;
}
