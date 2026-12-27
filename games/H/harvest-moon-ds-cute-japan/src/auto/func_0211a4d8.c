/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f4a50();                         /* extern */
M2C_UNK func_0211a074();            /* extern */

void func_0211a4d8(M2C_UNK arg0, s32 arg1) {
    func_020f4a50(arg1);
    if ((u32) (u8) (arg1 + 0xFD) <= 3U) {
        func_0211a074(arg0, 1);
        return;
    }
    func_0211a074(arg0, 0);
}
