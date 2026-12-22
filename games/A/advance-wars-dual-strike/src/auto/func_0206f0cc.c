/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();            /* extern */
extern M2C_UNK data_0217ada8;

void func_0206f0cc(M2C_UNK arg0, s16 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0                         = func_02024000(&data_0217ada8, arg0);
    M2C_FIELD(temp_r0, s16 *, 0x64) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x66) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x68) = 1;
}
