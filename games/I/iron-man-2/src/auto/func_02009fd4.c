/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200f418();               /* extern */
extern s32 data_021a5800;

s32 func_02009fd4(M2C_UNK arg0) {
    if (func_0200f418(arg0, data_021a5800, 0x400) == 0) {
        return data_021a5800;
    }
    return 0;
}
