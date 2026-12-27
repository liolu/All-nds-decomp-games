/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021699d0;
extern M2C_UNK data_ov001_02169a98;

M2C_UNK *func_ov001_02134bf0(s32 arg0) {
    if ((arg0 >= 0) && ((u32) arg0 < 0x17U)) {
        return *((M2C_UNK *) ((s8 *) &data_ov001_021699d0 + (arg0 * 4)));
    }
    return &data_ov001_02169a98;
}
