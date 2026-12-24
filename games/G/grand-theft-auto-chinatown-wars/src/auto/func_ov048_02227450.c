/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov048_02227004();                   /* extern */

s32 func_ov048_02227450(s32 arg0) {
    func_ov048_02227004(arg0 + 0x38);
    func_020aab50(arg0 + 0x2C);
    func_02002a58(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
