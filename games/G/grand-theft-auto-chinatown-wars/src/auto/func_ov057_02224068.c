/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020b4448();              /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov057_02224068(void *arg0) {
    func_020b4448(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x40));
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a72ac(arg0 + 0x4C, 0);
    }
    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020a72ac(arg0 + 0x38, 0);
    }
}
