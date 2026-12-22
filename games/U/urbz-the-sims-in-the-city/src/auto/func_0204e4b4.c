/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b4780();                                /* extern */
M2C_UNK func_020b47a4();                /* extern */
extern M2C_UNK data_02142004;

void func_0204e4b4(M2C_UNK arg0) {
    func_020b47a4(*((M2C_UNK *) ((s8 *) &data_02142004 + (func_020b4780() * 0x10))), arg0);
}
