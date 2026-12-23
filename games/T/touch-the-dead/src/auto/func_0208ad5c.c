/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208acb4();                             /* extern */
M2C_UNK func_0208ade0();                         /* extern */
s32 func_0208afac();                                /* extern */
M2C_UNK func_0208b018();                            /* extern */
s32 func_0208b030();                                /* extern */
s32 func_0208b060();                                /* extern */

s32 func_0208ad5c(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_0208b060() == 0) {
        return 0;
    }
    var_r0 = func_0208b030();
    if (var_r0 == 0) {
        if (!(1 & arg0)) {
            return 0;
        }
        if (func_0208afac() > 0) {
            do {

            } while (func_0208acb4(0) != 0);
            temp_r0 = func_0208b030();
            if (temp_r0 != 0) {
                return temp_r0;
            }
            goto block_11;
        }
        func_0208ade0(1);
    block_11:
        func_0208b018();
        do {
            func_0208acb4(1);
            var_r0 = func_0208b030();
        } while (var_r0 == 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
