/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020022d0();                    /* extern */
M2C_UNK func_020022dc();                    /* extern */
s32 func_020022e8();                             /* extern */
s32 func_0200237c();                             /* extern */
extern s32 data_020e8f58;

void func_020024c4(void) {
    if (data_020e8f58 == 0) {
        data_020e8f58 = 1;
        func_020022dc(0, func_0200237c(0));
        func_020022d0(0, func_020022e8(0));
        func_020022d0(2, 0);
        func_020022dc(2, 0);
        func_020022dc(3, func_0200237c(3));
        func_020022d0(3, func_020022e8(3));
        func_020022dc(4, func_0200237c(4));
        func_020022d0(4, func_020022e8(4));
        func_020022dc(5, func_0200237c(5));
        func_020022d0(5, func_020022e8(5));
        func_020022dc(6, func_0200237c(6));
        func_020022d0(6, func_020022e8(6));
    }
}
