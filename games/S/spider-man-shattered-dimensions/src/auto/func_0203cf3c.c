/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0212a764;

void func_0203cf3c(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0212a764;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, u8 *, 8)       = (u8) M2C_FIELD(arg0, u8 *, 8);
        M2C_FIELD(arg1, u8 *, 9)       = (u8) M2C_FIELD(arg0, u8 *, 9);
    }
}
