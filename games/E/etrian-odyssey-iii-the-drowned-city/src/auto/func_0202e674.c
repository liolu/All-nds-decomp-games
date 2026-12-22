/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ff608;

void func_0202e674(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020ff608 + (arg0 * 4))) = arg1;
}
