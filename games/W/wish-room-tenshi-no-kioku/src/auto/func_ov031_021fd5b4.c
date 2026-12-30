#include "m2c.h"

M2C_UNK func_02030454();                /* extern */
M2C_UNK func_020305ec();                         /* extern */
s32 func_0209be04();                                /* extern */
M2C_UNK func_0209c878();                    /* extern */
M2C_UNK func_ov031_021fd7ac();                /* extern */
s32 func_ov031_021fd7e8();                          /* extern */

void func_ov031_021fd5b4(void *arg0) {
    if (func_ov031_021fd7e8() != 0) {
        func_ov031_021fd7ac(arg0);
        func_0209c878(func_0209be04(), M2C_FIELD(arg0, s32 *, 0x63C));
        func_02030454(M2C_FIELD(arg0, s32 *, 0x754), 0);
        func_020305ec(M2C_FIELD(arg0, s32 *, 0x754));
    }
    *(s32 *) 0x04000540 = 1;
}
