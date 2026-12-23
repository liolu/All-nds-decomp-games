/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02098660(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x1CE) = (s16) M2C_FIELD(arg0, s32 *, 0x130);
            M2C_FIELD(arg0, u8 *, 0x1D4)  = (u8) M2C_FIELD(arg0, u8 *, 0x138);
            return;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x1D0) = (s16) M2C_FIELD(arg0, s32 *, 0x130);
            M2C_FIELD(arg0, u8 *, 0x1D4)  = (u8) M2C_FIELD(arg0, u8 *, 0x138);
            return;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x1D2) = (s16) M2C_FIELD(arg0, s32 *, 0x134);
            return;
    }
}
