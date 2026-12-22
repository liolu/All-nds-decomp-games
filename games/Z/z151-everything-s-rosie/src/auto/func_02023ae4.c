/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0207a4c0;

void func_02023ae4(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_0207a4c0, s32 *, 0) = arg0;
    M2C_FIELD(&data_0207a4c0, s16 *, 4) = arg1;
}
