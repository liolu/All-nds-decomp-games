/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();       /* extern */
extern M2C_UNK data_020c45b0;

s32 func_0206af98(s32 arg0, M2C_UNK arg1) {
    func_02006c64(arg1, *((M2C_UNK *) ((s8 *) &data_020c45b0 + (arg0 * 4))), 0x38);
    return 1;
}
