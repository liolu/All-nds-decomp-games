/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_02127e30;

s32 func_02051e64(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | arg2);
        return 0;
    }
    return arg1 - M2C_FIELD(&data_02127e30, s32 *, 4);
}
