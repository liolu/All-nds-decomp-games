/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205d520;

void func_02011274(s32 arg0) {
    if (arg0 != -1) {
        *((M2C_UNK *) ((s8 *) &data_0205d520 + (arg0 * 4))) = 1;
    }
}
