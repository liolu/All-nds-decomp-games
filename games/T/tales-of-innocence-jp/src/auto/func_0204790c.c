/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02047864();                             /* extern */
M2C_UNK func_02047990();                         /* extern */
s32 func_02047b90();                                /* extern */
M2C_UNK func_02047bfc();                            /* extern */
s32 func_02047c14();                                /* extern */
s32 func_02047c44();                                /* extern */

s32 func_0204790c(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_02047c44() == 0) {
        return 0;
    }
    var_r0 = func_02047c14();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_02047b90() > 0) {
            do {

            } while (func_02047864(0) != 0);
            temp_r0 = func_02047c14();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_02047990(1);
    block_11:
        func_02047bfc();
        do {
            func_02047864(1);
            var_r0 = func_02047c14();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
