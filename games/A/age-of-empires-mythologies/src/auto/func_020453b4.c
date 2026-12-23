/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020453dc();                           /* extern */
extern M2C_UNK data_021426d8;

void func_020453b4(void *arg0, s32 arg1) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021426d8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    temp_r0                        = func_020453dc(arg1);
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(temp_r0, u16 *, 4);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(temp_r0, u16 *, 6);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(temp_r0, u16 *, 8);
}
