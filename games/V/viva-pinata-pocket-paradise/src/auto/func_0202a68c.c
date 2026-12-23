/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202ad90();                            /* extern */
M2C_UNK func_02075f4c();          /* extern */
extern M2C_UNK data_020c2dac;

void func_0202a68c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x809C) == 0) {
        M2C_FIELD(arg0, u8 *, 0x809C) = 1U;
        M2C_FIELD(arg0, s8 *, 0x809D) = 0;
        M2C_FIELD(arg0, s8 *, 0x8096) = 0;
        func_0202ad90();
        func_02075f4c(M2C_FIELD(&data_020c2dac, s16 *, 2), 0, 0, 0);
    }
}
