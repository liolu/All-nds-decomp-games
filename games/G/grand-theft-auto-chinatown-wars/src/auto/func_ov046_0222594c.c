/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov046_022251dc();                   /* extern */
M2C_UNK func_ov046_02225394();                   /* extern */
M2C_UNK func_ov046_02225408();                   /* extern */
M2C_UNK func_ov046_02225628();                   /* extern */

s32 func_ov046_0222594c(s32 arg0) {
    func_02016c68(arg0 + 0x2DC);
    func_ov046_02225628(arg0 + 0x274);
    func_ov046_022251dc(arg0 + 0xF0);
    func_ov046_02225408(arg0 + 0x80);
    func_ov046_02225394(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
