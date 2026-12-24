/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a28f8();                             /* extern */
M2C_UNK func_020a2950();                         /* extern */

void func_ov038_02222b08(s32 arg0) {
    if (func_020a28f8(arg0 + 0xBC) != 0) {
        func_020a2950(arg0 + 0xBC);
    }
}
