/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_02135d64;

s32 func_02018b00(s32 arg0) {
    if (M2C_FIELD(&data_02135d64, s32 *, 0xAC8) == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_02135d64, s32 *, 0xAC8) == arg0) {
        return 1;
    }
    return 0;
}
