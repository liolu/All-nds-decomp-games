/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208d0c8();                             /* extern */
M2C_UNK func_0208d1f4();                         /* extern */
s32 func_0208d3f4();                                /* extern */
M2C_UNK func_0208d460();                            /* extern */
s32 func_0208d478();                                /* extern */
s32 func_0208d4a8();                                /* extern */

s32 func_0208d170(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_0208d4a8() == 0) {
        return 0;
    }
    var_r0 = func_0208d478();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_0208d3f4() > 0) {
            do {

            } while (func_0208d0c8(0) != 0);
            temp_r0 = func_0208d478();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_0208d1f4(1);
    block_11:
        func_0208d460();
        do {
            func_0208d0c8(1);
            var_r0 = func_0208d478();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
