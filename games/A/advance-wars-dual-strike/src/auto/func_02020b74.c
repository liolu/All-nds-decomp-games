/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200c38c();           /* extern */
M2C_UNK func_0201ff9c();                            /* extern */
M2C_UNK func_0207e0a8();                            /* extern */
M2C_UNK func_02084c68();                            /* extern */
extern u8 data_022c9504;

void func_02020b74(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (data_022c9504 != 1) {
        return;
    }
    if (func_0200c38c(arg0 * 0x3000, arg2, arg3) != 0) {
        return;
    }
    func_0207e0a8();
    func_02084c68();
    func_0201ff9c();
}
