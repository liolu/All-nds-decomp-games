/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f661c;

void func_0208514c(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_020f661c;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg1, u8 *, 0xC)     = (u8) M2C_FIELD(arg0, u8 *, 0xC);
        M2C_FIELD(arg1, u8 *, 0xD)     = (u8) M2C_FIELD(arg0, u8 *, 0xD);
        M2C_FIELD(arg1, u8 *, 0xE)     = (u8) M2C_FIELD(arg0, u8 *, 0xE);
    }
}
