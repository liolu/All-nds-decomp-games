/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001d90();       /* extern */
M2C_UNK func_020b1424();            /* extern */
extern M2C_UNK data_02142020;
extern s32 data_027c0004;

void func_020b13d0(M2C_UNK arg0, M2C_UNK arg1) {
    func_02001d90(*((M2C_UNK *) ((s8 *) &data_02142020 + (data_027c0004 * 0x50))), arg0, arg1);
    func_020b1424(arg0, arg1);
}
