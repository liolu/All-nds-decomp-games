/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov098_02228364();                      /* extern */
M2C_UNK func_ov098_022283b8();              /* extern */

void func_ov098_02228340(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov098_02228364();
            func_ov098_022283b8(arg0, 0);
            return;
        case 1:
            func_ov098_022283b8(arg0, 1);
            return;
    }
}
