#include "m2c.h"

M2C_UNK func_0205d9a0();                            /* extern */
s32 func_0205da2c();                             /* extern */
s32 func_0205da74();                                /* extern */
s32 func_0205da88();                         /* extern */
s32 func_0205dd08();                                /* extern */
extern s32 data_02165098;

s32 func_020333e4(void) {
    func_0205d9a0();
    if (func_0205da2c(data_02165098) == 1) {
        return 0;
    }
    if (func_0205da74() == 0) {
        return 1;
    }
    if (func_0205da88(0) == 0) {
        return 0;
    }
    if (func_0205dd08() == 0) {
        return 3;
    }
    return 4;
}
