/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200853c(); /* extern */
extern M2C_UNK data_020fd818;

void func_020b5840(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                     = func_0200853c(&data_020fd818, arg1, 0, 1);
    M2C_FIELD(arg0, s32 *, 4)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 8)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 4);
}
