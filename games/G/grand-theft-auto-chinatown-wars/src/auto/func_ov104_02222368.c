/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov104_022223ac();             /* extern */
extern M2C_UNK data_ov104_0222c500;

void func_ov104_02222368(s32 arg0) {
    func_ov104_022223ac(&data_ov104_0222c500);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a72ac(arg0 + 0x48, 0);
    }
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a72ac(arg0 + 0x58, 0);
    }
    func_020a3b24(0, 0);
}
