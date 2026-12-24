/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov089_02228448();                   /* extern */
M2C_UNK func_ov089_02228484();                   /* extern */
M2C_UNK func_ov089_022284c0();                   /* extern */

s32 func_ov089_02228ddc(s32 arg0) {
    func_ov089_022284c0(arg0 + 0x3C);
    func_ov089_02228484(arg0 + 0x2C);
    func_ov089_02228448(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
