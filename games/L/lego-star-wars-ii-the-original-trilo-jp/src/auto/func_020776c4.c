/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
M2C_UNK func_02064de4(); /* extern */
M2C_UNK func_02065488(); /* extern */
s32 func_02065ad8();                             /* extern */

void func_020776c4(s32 arg0, s32 arg1) {
    func_02065488(arg0 + 0x40, 0, 0x11, 0x1E, 0);
    func_02065488(arg0 + 0x40, 0, 0x12, 0x1E, 0);
    func_02065488(arg0 + 0x40, 0, 0x13, 0x1E, 0);
    func_02065488(arg0 + 0x40, 0, 0x14, 0x1E, 0);
    func_02065488(arg0 + 0x40, 0, 0x15, 0x1E, 0);
    func_02065488(arg0 + 0x40, 0, 0x16, 0x1E, 0);
    func_02065488(arg0 + 0x40, 0, 0x17, 0x1E, 0);
    func_02065488(arg0 + 0x40, 0, 0x10, 0x1E, 0);
    if (arg1 >= 0x53C) {
        return;
    }
    func_02064a00(arg0 + 0x40, 9, -1);
    func_02064de4(arg0 + 0x40, 0x89, 0x72, 0x8D, 0xC8, func_02065ad8(arg1), 1);
}
