/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_021db55c;
extern M2C_UNK data_021db576;

s32 func_020c49fc(s32 arg0) {
    if (M2C_FIELD(&data_021db55c, u16 *, 0xE) & (1 << arg0)) {
        return ((arg0 - 1) * 0x1E) + (s32) &data_021db576;
    }
    return 0;
}
