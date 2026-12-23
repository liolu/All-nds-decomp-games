/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082810();                         /* extern */
s32 func_020829b8();                             /* extern */
extern M2C_UNK data_020a3210;

void func_02011b80(void) {
    if (func_020829b8(M2C_FIELD(&data_020a3210, u16 *, 2)) != 0) {
        func_02082810(M2C_FIELD(&data_020a3210, u16 *, 2));
    }
    M2C_FIELD(&data_020a3210, u16 *, 2)    = 0xFFFFU;
    M2C_FIELD(&data_020a3210, s32 *, 0x10) = -1;
    M2C_FIELD(&data_020a3210, s32 *, 0x14) = -1;
}
