/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c1b6c();
extern M2C_UNK data_021ebfe0;

void func_ov022_02229594(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xB4)  = 3;
    M2C_FIELD(arg0, s8 *, 0x878)  = 0;
    M2C_FIELD(arg0, s32 *, 0x880) = 0x1A5E0;
    M2C_FIELD(arg0, s32 *, 0x888) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8B8) = -1;
    temp_r0                       = func_020c1b6c((s32) &data_021ebfe0, 0);
    switch (temp_r0) {                              /* irregular */
        case 2:
            M2C_FIELD(arg0, s32 *, 0xB0) = 0x1F;
            return;
        case 0:
        case 1:
            M2C_FIELD(arg0, s32 *, 0xB0) = 0x20;
            return;
    }
}
