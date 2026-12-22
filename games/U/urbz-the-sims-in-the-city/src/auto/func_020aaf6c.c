/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02148fcc;

s32 func_020aaf6c(s32 arg0, s8 arg1) {
    if (arg0 == 6) {
        M2C_FIELD(&data_02148fcc, s8 *, 0x18) = arg1;
    }
    return 0;
}
