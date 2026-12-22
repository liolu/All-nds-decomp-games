/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b4780();                                /* extern */
M2C_UNK func_020b47e4();               /* extern */
extern M2C_UNK data_02142004;

s32 func_0204e474(s32 arg0, s32 arg1) {
    func_020b47e4(*((M2C_UNK *) ((s8 *) &data_02142004 + (func_020b4780() * 0x10))), arg0, (arg1 + 0x1F) & ~0x1F);
    return arg0;
}
