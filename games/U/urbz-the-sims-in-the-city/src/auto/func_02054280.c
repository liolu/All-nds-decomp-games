/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141120;
extern M2C_UNK data_021420e8;

void func_02054280(void) {
    if (M2C_FIELD(&data_02141120, s32 *, 0x81C) == 1) {
        M2C_FIELD(&data_021420e8, s32 *, 4) = 0;
    }
}
