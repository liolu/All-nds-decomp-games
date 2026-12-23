/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f8360;

void func_02099808(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_020f8360;
        M2C_FIELD(arg1, u16 *, 4)      = (u16) M2C_FIELD(arg0, u16 *, 4);
        M2C_FIELD(arg1, u16 *, 6)      = (u16) M2C_FIELD(arg0, u16 *, 6);
        M2C_FIELD(arg1, u16 *, 8)      = (u16) M2C_FIELD(arg0, u16 *, 8);
        M2C_FIELD(arg1, u8 *, 0xA)     = (u8) M2C_FIELD(arg0, u8 *, 0xA);
    }
}
