/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0224e170;
extern M2C_UNK data_ov001_0224e1e0;

s32 func_ov001_0213796c(u32 arg0) {
    if ((arg0 < 3U) && (*((M2C_UNK *) ((s8 *) &data_ov001_0224e170 + (arg0 * 4))) != 0)) {
        return (0x30 * arg0) + (s32) &data_ov001_0224e1e0;
    }
    return 0;
}
