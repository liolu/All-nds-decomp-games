/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f050();                    /* extern */
s32 func_0202f95c();                        /* extern */
s32 func_0202f98c();                                /* extern */
s32 func_020b38c4();                                /* extern */

void func_020bb4b4(void) {
    s32 temp_r4;

    temp_r4 = func_0202f95c(func_020b38c4(), 0);
    func_020b38c4();
    func_0202f050(temp_r4, func_0202f98c());
}
