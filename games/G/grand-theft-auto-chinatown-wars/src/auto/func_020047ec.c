/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();                    /* extern */
M2C_UNK func_02004894();                      /* extern */
extern M2C_UNK data_021726e0;

void func_020047ec(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = *func_01ff95a0(&data_021726e0);
    if (arg1 == M2C_FIELD(arg0, u16 *, 0)) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 4);
    }
    if (arg1 == M2C_FIELD(arg0, u16 *, 2)) {
        M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 6);
    }
    if (M2C_FIELD(arg0, u16 *, 0) == 0xFFFF) {
        M2C_FIELD(temp_r0, u16 *, 6) = 0xFFFFU;
        M2C_FIELD(temp_r0, u16 *, 4) = (u16) M2C_FIELD(temp_r0, u16 *, 6);
    } else {
        func_02004894(temp_r0 + 4);
    }
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) - 1);
}
