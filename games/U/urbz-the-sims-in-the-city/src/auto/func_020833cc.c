/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_020f75d8;

s32 func_020833cc(u8 *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020f75d8 + (*arg0 * 4)));
}
