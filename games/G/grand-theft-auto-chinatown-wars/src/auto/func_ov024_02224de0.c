/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov024_02224544();                 /* extern */
M2C_UNK func_ov024_02224e00();                   /* extern */
M2C_UNK func_ov024_02224e04();                   /* extern */

s32 *func_ov024_02224de0(s32 *arg0) {
    func_ov024_02224e00((s8 *) arg0 + 0xC);
    func_ov024_02224e04((s8 *) arg0 + 0x30);
    *arg0 = 0x12;
    func_ov024_02224544(arg0);
    return arg0;
}
