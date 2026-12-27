#include "m2c.h"

M2C_UNK func_021399f8();                            /* extern */
M2C_UNK func_0213d63c();                            /* extern */
s32 func_0213d6b8(M2C_UNK *);                       /* extern */
M2C_UNK func_0213d72c(M2C_UNK *);                   /* extern */

void func_020bea98(void) {
    u8 sp0[8];

    func_0213d63c();
    if (func_0213d6b8(sp0) == 0) {
        func_021399f8();
    }
    func_0213d72c(sp0);
}
