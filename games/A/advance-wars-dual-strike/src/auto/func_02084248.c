/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();            /* extern */
extern M2C_UNK data_0217e0dc;

void func_02084248(M2C_UNK arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4) {
    void *temp_r0;

    temp_r0                        = func_02024000(&data_0217e0dc, arg0);
    M2C_FIELD(temp_r0, s8 *, 0x2D) = arg1;
    M2C_FIELD(temp_r0, s8 *, 0x2E) = arg2;
    M2C_FIELD(temp_r0, s8 *, 0x2F) = arg3;
    M2C_FIELD(temp_r0, u8 *, 0x30) = arg4;
}
