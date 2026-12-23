/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d764();               /* extern */
M2C_UNK func_0206b130();                            /* extern */

void func_0206afb4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0203d764(1, 4, 1);
            return;
        case 1:
            func_0206b130();
            func_0203d764(1, 0, 1);
            return;
    }
}
