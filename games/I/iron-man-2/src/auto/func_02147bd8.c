/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203feb8();                 /* extern */
extern M2C_UNK data_0219fff0;

void func_02147bd8(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0219fff0;
        func_0203feb8(arg1 + 4, arg0 + 4);
        M2C_FIELD(arg1, u8 *, 0x10)  = (u8) M2C_FIELD(arg0, u8 *, 0x10);
        M2C_FIELD(arg1, u8 *, 0x11)  = (u8) M2C_FIELD(arg0, u8 *, 0x11);
        M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    }
}
