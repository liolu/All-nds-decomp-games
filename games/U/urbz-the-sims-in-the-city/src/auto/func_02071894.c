/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02146d58;

void func_02071894(s32 arg0) {
    M2C_FIELD(&data_02146d58, u8 *, 0x148) = (u8) (M2C_FIELD(&data_02146d58, u8 *, 0x148) & ~(1 << arg0));
}
