/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020201a4(); /* extern */
M2C_UNK func_020201fc();       /* extern */
M2C_UNK func_020351a8(); /* extern */
extern s32 data_027c0008;

void func_02035230(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (data_027c0008 & 0x200) {
        func_020201fc(0x1C73, 0, 0x10);
    } else {
        func_020201a4(0x1C73, 0x20, 0, 0x10);
    }
    func_020351a8(arg0, arg1, arg2, arg3, 0);
}
