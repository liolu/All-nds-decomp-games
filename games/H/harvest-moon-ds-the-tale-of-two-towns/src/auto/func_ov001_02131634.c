/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0224a720;

void func_ov001_02131634(s32 arg0) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 < 0x400) {
        *((M2C_UNK *) ((s8 *) &data_ov001_0224a720 + (arg0 * 4))) = 0;
    }
}
