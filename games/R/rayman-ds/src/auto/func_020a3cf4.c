/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s16 data_020e182c;
extern M2C_UNK data_020e18b4;

s32 func_020a3cf4(s32 arg0) {
    if (arg0 < (s32) data_020e182c) {
        return *((M2C_UNK *) ((s8 *) &data_020e18b4 + (arg0 * 4)));
    }
    return 0;
}
