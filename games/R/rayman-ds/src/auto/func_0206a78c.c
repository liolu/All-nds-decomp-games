/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020060a8(); /* extern */
extern M2C_UNK data_020b88b4;
extern M2C_UNK data_020b88dc;
extern M2C_UNK data_020b88e4;
extern M2C_UNK data_020b8904;
extern M2C_UNK data_020c45b0;

s32 func_0206a78c(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 1)) {
        func_020060a8(&data_020b88b4, &data_020b88dc, 0, 0x102);
    }
    if (*((M2C_UNK *) ((s8 *) &data_020c45b0 + (arg1 * 4))) == 0) {
        func_020060a8(&data_020b88e4, &data_020b8904, 0, 0x103);
    }
    return 1;
}
