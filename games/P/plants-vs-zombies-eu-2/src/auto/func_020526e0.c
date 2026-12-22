/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02108b18;

void func_020526e0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02108b18, s32 *, 4) = arg0;
    M2C_FIELD(&data_02108b18, s32 *, 0) = arg1;
}
