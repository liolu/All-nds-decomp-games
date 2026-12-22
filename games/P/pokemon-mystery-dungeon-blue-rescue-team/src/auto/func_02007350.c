/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_02091fa8;

s32 func_02007350(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02091fa8 + (M2C_FIELD(arg0, u8 *, 1) * 4)));
}
