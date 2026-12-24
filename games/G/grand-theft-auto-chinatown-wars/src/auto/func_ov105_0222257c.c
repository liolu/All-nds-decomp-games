/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov105_022225c0();             /* extern */
extern M2C_UNK data_ov105_0222d504;

void func_ov105_0222257c(s32 arg0) {
    func_ov105_022225c0(&data_ov105_0222d504);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a72ac(arg0 + 0x48, 0);
    }
    func_020a3b24(0, 0);
}
