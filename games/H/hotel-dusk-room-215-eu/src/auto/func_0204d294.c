#include "m2c.h"

M2C_UNK func_020891c4();                    /* extern */
M2C_UNK func_0208a2d4(); /* extern */
extern M2C_UNK data_020f64e4;

void func_0204d294(s32 arg0) {
    func_0208a2d4(arg0 + 0x450, &data_020f64e4, 0x28, 0);
    func_020891c4(arg0 + 0x1BC, arg0 + 0x450);
    func_020891c4(arg0 + 0x2EC, arg0 + 0x450);
}
