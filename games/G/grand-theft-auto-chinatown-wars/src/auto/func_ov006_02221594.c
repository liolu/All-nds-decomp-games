/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

void func_ov006_02221594(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x2960), M2C_UNK(**)(), 0x20)(M2C_FIELD(arg0, void ***, 0x2960));
        M2C_FIELD(arg0, s32 *, 0x2954) = (s32) data_027e02d0;
        M2C_FIELD(arg0, s32 *, 0x6C)   = 2;
    }
}
