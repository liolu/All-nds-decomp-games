/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
s32 func_020b5ac8();                          /* extern */
M2C_UNK func_020b5b84();              /* extern */
extern M2C_UNK data_021ec750;

void func_020aa26c(s32 arg0, s32 **arg1) {
    if (func_020b5ac8(arg1) != 0) {
        func_020b5b84(&data_021ec750, **arg1);
        func_01ff80c4(arg1, 0);
    }
}
