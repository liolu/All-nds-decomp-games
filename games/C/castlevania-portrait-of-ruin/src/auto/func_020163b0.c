/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020ca64c;

s32 func_020163b0(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 8)) {
        return -1;
    }
    return *((M2C_UNK *) ((s8 *) &data_020ca64c + (arg0 * 4)));
}
