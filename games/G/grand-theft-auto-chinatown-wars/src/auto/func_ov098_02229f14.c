/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov098_02227274();     /* extern */
M2C_UNK func_ov098_02229f78();                /* extern */
M2C_UNK func_ov098_0222a010();                /* extern */
M2C_UNK func_ov098_0222a880();     /* extern */
M2C_UNK func_ov098_0222aa54();                /* extern */

void func_ov098_02229f14(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1BE4);
    switch (temp_r0) {                              /* irregular */
        case 5:
            func_ov098_02229f78(arg0 + 0x3A0);
            func_ov098_0222a010(arg0 + 0x514);
            return;
        case 7:
            func_ov098_02227274(sp0, arg0 + 0x1AD4);
            func_ov098_0222a880(arg0 + 0x1ADC, sp0);
            func_020b01b8(sp0);
            func_ov098_0222aa54(arg0 + 0x1ADC);
            return;
    }
}
