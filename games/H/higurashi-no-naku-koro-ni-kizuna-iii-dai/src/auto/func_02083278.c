#include "m2c.h"

extern M2C_UNK data_02108e50;

s32 func_02083278(void) {
    if ((s32) M2C_FIELD(&data_02108e50, s16 *, 0xF6) > 0) {
        M2C_FIELD(&data_02108e50, s16 *, 0xF6) = (s16) (M2C_FIELD(&data_02108e50, s16 *, 0xF6) - 1);
        return 1;
    }
    return 0;
}
