/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020060a8(); /* extern */
extern M2C_UNK data_020b885c;
extern M2C_UNK data_020b8884;
extern M2C_UNK data_020b888c;
extern M2C_UNK data_020b88ac;
extern M2C_UNK data_020c45b0;

s32 func_0206a718(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 1)) {
        func_020060a8(&data_020b885c, &data_020b8884, 0, 0x13A);
    }
    if (*((M2C_UNK *) ((s8 *) &data_020c45b0 + (arg1 * 4))) == 0) {
        func_020060a8(&data_020b888c, &data_020b88ac, 0, 0x13B);
    }
    return 1;
}
