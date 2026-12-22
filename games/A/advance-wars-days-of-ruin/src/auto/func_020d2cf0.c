#include "m2c.h"

M2C_UNK func_020a25bc();                    /* extern */
s32 func_020d2c18();                                /* extern */
s32 func_020d2c58();                         /* extern */

void func_020d2cf0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020d2c18();
    func_020a25bc(temp_r4, func_020d2c58(arg0));
}
