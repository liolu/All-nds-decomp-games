/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020aced0();                         /* extern */
s32 func_ov088_02223ce4();                          /* extern */

void func_ov088_02223dec(s32 arg0, s32 arg1) {
    if (func_ov088_02223ce4() != 0) {
        func_020aced0(arg0 + 0x1C);
        if (arg1 != 0) {
            func_020ace88(arg0 + 0x1C, 6);
            func_020ace88(arg0 + 0x1C, 0x13);
        }
    }
}
