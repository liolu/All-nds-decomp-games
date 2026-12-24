/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov055_0222ada4();                   /* extern */
M2C_UNK func_ov055_0222adb0();                   /* extern */

s32 func_ov055_0222bea0(s32 arg0) {
    func_02002a58(arg0 + 0x88);
    func_ov055_0222adb0(arg0 + 0x34);
    func_ov055_0222ada4(arg0);
    func_02001870(arg0);
    return arg0;
}
