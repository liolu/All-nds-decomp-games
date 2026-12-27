#include "m2c.h"

s32 func_0208237c();                                /* extern */
s32 func_0208a070();                                /* extern */
extern u8 data_0216507c;

s32 func_0208bcd8(void) {
    s32 var_r0;

    switch (data_0216507c) {                        /* irregular */
        case 1:
            return func_0208237c();
        case 2:
            if (func_0208a070() == 9) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        default:
        case 0:
            return 0;
    }
}
