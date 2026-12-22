/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02161f58;

s32 func_0203d5bc(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 4) && (*((M2C_UNK *) ((s8 *) &data_02161f58 + (arg0 * 0x140))) != 0)) {
        return 1;
    }
    return 0;
}
