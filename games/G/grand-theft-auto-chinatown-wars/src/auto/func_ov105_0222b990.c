/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov105_0222ac04();                   /* extern */
M2C_UNK func_ov105_0222ad38();                   /* extern */

s32 func_ov105_0222b990(s32 arg0) {
    func_020a17c8(arg0 + 0x5A0);
    func_ov105_0222ad38(arg0 + 0x2B0);
    func_ov105_0222ac04(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
