/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b4384();                         /* extern */
M2C_UNK func_020c8f30(); /* extern */
extern M2C_UNK func_0200b6f0;

s32 func_0200b708(s32 arg0) {
    func_020b4384(arg0 + 0x280);
    func_020c8f30(arg0, 2, 0x13C, &func_0200b6f0);
    return arg0;
}
