/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02117d24;
extern M2C_UNK data_02117d5c;

s32 func_0201e6e8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return *((M2C_UNK *) ((s8 *) &data_02117d24 + (arg0 * 4)));
    }
    return *((M2C_UNK *) ((s8 *) &data_02117d5c + (arg0 * 4)));
}
