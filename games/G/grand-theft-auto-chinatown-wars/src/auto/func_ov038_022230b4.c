/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov038_02222840();    /* extern */
M2C_UNK func_ov038_022230d8();                   /* extern */

void func_ov038_022230b4(s32 arg0, s32 arg1) {
    func_020af454();
    if (arg1 != 0) {
        func_ov038_02222840(arg0 + 0x1C, 0, 9, 0x15);
        func_ov038_022230d8(arg0);
    }
}
