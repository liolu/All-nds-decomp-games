/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094588();                             /* extern */
s32 func_02094624();                             /* extern */
M2C_UNK func_02094694();                    /* extern */
M2C_UNK func_020946a0();                    /* extern */
extern s32 data_020c9374;

void func_02094474(void) {
    if (data_020c9374 == 0) {
        data_020c9374 = 1;
        func_02094694(0, func_02094588(0));
        func_020946a0(0, func_02094624(0));
        func_020946a0(2, 0);
        func_02094694(2, 0);
        func_02094694(3, func_02094588(3));
        func_020946a0(3, func_02094624(3));
        func_02094694(4, func_02094588(4));
        func_020946a0(4, func_02094624(4));
        func_02094694(5, func_02094588(5));
        func_020946a0(5, func_02094624(5));
        func_02094694(6, func_02094588(6));
        func_020946a0(6, func_02094624(6));
    }
}
