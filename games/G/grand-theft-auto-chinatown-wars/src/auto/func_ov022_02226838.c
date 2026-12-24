/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad6bc();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov022_02225628();                   /* extern */

void func_ov022_02226838(s32 arg0) {
    func_020af454();
    func_ov022_02225628(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad6bc(arg0 + 0x1C);
    }
}
