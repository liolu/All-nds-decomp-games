/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_022504d0;

void func_ov001_02144248(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_ov001_022504d0 + (arg0 * 4))) = arg1;
}
