#include "m2c.h"

M2C_UNK func_020151b8(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0201525c(M2C_UNK);                         /* extern */
s32 func_02016dcc();                                /* extern */
M2C_UNK func_02059958();                            /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */
M2C_UNK func_02066518(M2C_UNK);                     /* extern */
M2C_UNK func_02066b68();                            /* extern */
s32 func_0206f668();                                /* extern */
M2C_UNK func_020711b8(M2C_UNK);                     /* extern */

s32 func_02068738(void) {
    if (func_0201525c(0x13) == 0) {
        func_020151b8(0x13, 0);
    }
    if (func_02016dcc() != 0) {
        return 0;
    }
    if (func_0206f668() != 0) {
        func_0206f668();
        func_02059958();
        return 0;
    }
    func_02066518(1);
    func_02066b68();
    func_0205a664(0);
    func_020711b8(0);
    return 1;
}
