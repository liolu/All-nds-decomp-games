/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0208ad24;

s32 func_020155c8(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 8)) {
        return -1;
    }
    return *((M2C_UNK *) ((s8 *) &data_0208ad24 + (arg0 * 4)));
}
