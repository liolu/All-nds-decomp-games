/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212e610();       /* extern */
M2C_UNK func_0212e66c();                         /* extern */
M2C_UNK func_0212e758();                            /* extern */
extern void *data_021f538c;

void func_0212edc4(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r0) {
        case 0:
            if (M2C_FIELD(data_021f538c, s32 *, 0x2260) == 0xC) {
                func_0212e66c(0xA);
                func_0212e758();
                return;
            }
            M2C_FIELD(data_021f538c, s16 *, 0x2282) = 0;
            func_0212e66c(3);
            func_0212e610(0, data_021f538c + 0x2140, 0, 0x83D);
            return;
        case 1:
        case 3:
            func_0212e66c(0xA);
            func_0212e758();
            return;
        default:
        case 2:
        case 4:
            func_0212e66c(0xB);
            func_0212e610(7, data_021f538c + 0x2140, 0, 0x84F);
            return;
    }
}
