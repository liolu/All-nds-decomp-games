/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_021c2d60;

void func_02087da4(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_021c2d60, s32 *, 0) = arg0;
    M2C_FIELD(&data_021c2d60, s16 *, 4) = arg1;
}
