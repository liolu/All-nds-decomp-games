/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
M2C_UNK func_020069f4();                            /* extern */
M2C_UNK func_0200e59c();                            /* extern */
s32 func_0200e798();                                /* extern */
M2C_UNK func_0200e990(); /* extern */
extern M2C_UNK data_02100840;

void func_0200f1bc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02000b64(0x02000BAC);
    func_0200e59c();
    if (arg0 != (arg0 & func_0200e798())) {
        func_020069f4();
    }
    func_0200e990(&data_02100840, 1, arg1, arg2);
}
