/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ace98();            /* extern */
M2C_UNK func_020acebc();            /* extern */
s32 func_020ad9e8();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov103_02229f88(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x25D) != 0) && (func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        if ((func_020ad9e8(&data_021ec67c) == 0) || (func_020ad9e8(&data_021ec67c) == 1)) {
            func_020acebc(arg0 + 0x1C8, 0xA, 0);
            return;
        }
        func_020ace98(arg0 + 0x1C8, 0xA, 0);
    }
}
