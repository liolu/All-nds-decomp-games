/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141120;

s32 func_02042168(void *arg0, s8 *arg1) {
    if (((s32) M2C_FIELD(&data_02141120, s8 *, 0xE) > 0xC) && (M2C_FIELD(arg0, s16 *, 0x48) == 0)) {
        *arg1 = 0x6E;
    }
    return 1;
}
