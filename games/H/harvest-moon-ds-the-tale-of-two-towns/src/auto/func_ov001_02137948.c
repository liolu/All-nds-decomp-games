/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0224e170;

s32 func_ov001_02137948(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 3)) {
        return *((M2C_UNK *) ((s8 *) &data_ov001_0224e170 + (arg0 * 4)));
    }
    return 0;
}
