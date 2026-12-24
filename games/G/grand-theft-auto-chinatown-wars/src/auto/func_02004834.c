/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();               /* extern */
extern M2C_UNK data_021726e0;

void func_02004834(s32 arg0, s16 arg1, s16 arg2) {
    void *temp_r0;
    void *temp_r4;

    temp_r4                      = *func_01ff95a0(&data_021726e0);
    temp_r0                      = *func_01ff95a0(&data_021726e0, arg2);
    M2C_FIELD(temp_r4, s16 *, 4) = arg2;
    M2C_FIELD(temp_r0, s16 *, 6) = arg1;
}
