/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_020c5b54;

s32 func_02032408(u8 *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020c5b54 + (*arg0 * 4)));
}
