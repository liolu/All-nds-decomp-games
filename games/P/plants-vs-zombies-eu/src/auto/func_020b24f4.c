/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026018(); /* extern */
M2C_UNK func_020b1ff4();                            /* extern */
extern M2C_UNK func_020b24f0;

s32 func_020b24f4(s32 arg0) {
    func_020b1ff4();
    func_02026018(arg0 + 0x20C, 4, 0x58, &func_020b24f0);
    return arg0;
}
