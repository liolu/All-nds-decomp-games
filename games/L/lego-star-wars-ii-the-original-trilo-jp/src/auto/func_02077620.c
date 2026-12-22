/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064de4(); /* extern */
M2C_UNK func_02065488(); /* extern */
s32 func_02065ad8();                             /* extern */

void func_02077620(s32 arg0, s32 arg1) {
    func_02065488(arg0 + 0x40, 0, 0x13, 0x1E, 0);
    func_02065488(arg0 + 0x70, 0, 0x11, 0x1E, 0);
    func_02065488(arg0 + 0x70, 0, 0x12, 0x1E, 0);
    if (arg1 >= 0x53C) {
        return;
    }
    func_02064de4(arg0 + 0x70, 0x89, 0x80, 0x8D, 0xB4, func_02065ad8(arg1), 1);
}
