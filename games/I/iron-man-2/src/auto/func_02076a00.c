/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02189540;

void func_02076a00(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02189540;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, u16 *, 8)      = (u16) M2C_FIELD(arg0, u16 *, 8);
        M2C_FIELD(arg1, u16 *, 0xA)    = (u16) M2C_FIELD(arg0, u16 *, 0xA);
        M2C_FIELD(arg1, u16 *, 0xC)    = (u16) M2C_FIELD(arg0, u16 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    }
}
