/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7e8c();                 /* extern */
M2C_UNK func_ov076_02221410();                      /* extern */
s32 func_ov076_022223a8();                          /* extern */
M2C_UNK func_ov076_02223560();                      /* extern */

void func_ov076_02224b78(void *arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, s32 *, 0x24) != 0)) {
        func_ov076_02223560();
        func_ov076_02221410();
        func_020b7e8c(arg0 + 0x1C, func_ov076_022223a8());
    }
}
