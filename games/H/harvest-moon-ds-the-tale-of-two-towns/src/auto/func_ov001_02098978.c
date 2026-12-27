/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020df7b0();                          /* extern */
M2C_UNK func_ov001_02113724();          /* extern */

void func_ov001_02098978(void) {
    if (func_ov001_020df7b0() == 0) {
        return;
    }
    func_ov001_02113724(0x18A, 0x26);
    func_ov001_02099840(6);
}
