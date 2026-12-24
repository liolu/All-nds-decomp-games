/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02088474(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    switch (temp_r1) {                              /* irregular */
        case 1:
            M2C_FIELD(arg0, s32 *, 0x28) = 0xA;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0x3D;
            return;
        case 11:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x20) < (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
                M2C_FIELD(arg0, s32 *, 0x28) = 0xA;
                M2C_FIELD(arg0, s32 *, 0x1C) = 0x3D;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x28) = 0xC;
            return;
    }
}
