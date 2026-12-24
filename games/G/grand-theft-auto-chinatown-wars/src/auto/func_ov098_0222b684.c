/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov098_0222b66c();                   /* extern */

s32 func_ov098_0222b684(s32 arg0) {
    func_02002a58(arg0 + 0x494);
    func_ov098_0222b66c(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
