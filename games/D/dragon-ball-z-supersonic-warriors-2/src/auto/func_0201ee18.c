/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202092c();                            /* extern */

void func_0201ee18(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            M2C_FIELD(arg0, u16 *, 8)    = (u16) (M2C_FIELD(arg0, u16 *, 8) + 1);
            return;
        case 1:
            func_0202092c(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x1D) & 1) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0x38) <= -0x8000) {
                    M2C_FIELD(arg0, s32 *, 0x38) = 0x18000;
                }
                return;
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x38) >= 0x18000) {
                M2C_FIELD(arg0, s32 *, 0x38) = -0x8000;
            }
            return;
    }
}
