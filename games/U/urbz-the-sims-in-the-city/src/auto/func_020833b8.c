/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_020f75e0;

s32 func_020833b8(u8 *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020f75e0 + (*arg0 * 4)));
}
