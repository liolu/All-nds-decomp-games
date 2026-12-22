/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0206a694();                                /* extern */
extern M2C_UNK data_020b7810;

s32 func_0206a63c(void) {
    return *((M2C_UNK *) ((s8 *) &data_020b7810 + (func_0206a694() * 4)));
}
