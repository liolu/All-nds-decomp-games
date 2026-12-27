/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025e3c();       /* extern */
M2C_UNK func_ov003_02294bdc();          /* extern */
s32 func_ov003_02294e14();          /* extern */
M2C_UNK func_ov003_02294e58(); /* extern */
M2C_UNK func_ov003_0229b6d8();     /* extern */
void *func_ov003_022a43e4();                        /* extern */

void func_ov003_022a4b8c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0_3;
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0                        = func_ov003_022a43e4();
    M2C_FIELD(temp_r0, u8 *, 0x1D) = (u8) M2C_FIELD(temp_r0, u8 *, 0x1E);
    temp_r0_2                      = M2C_FIELD(temp_r0, u16 *, 0x22);
    switch (temp_r0_2) {                            /* irregular */
        case 2:
        case 3:
        /* fallthrough */
        case 4:
            temp_r0_3 = func_ov003_02294e14(4, arg2);
            if (temp_r0_3 == 0) {
                func_ov003_02294bdc(9, 0xFFFE8517);
                return;
            }
            func_02025e3c(arg1, temp_r0_3, arg2);
            func_ov003_0229b6d8(arg0, M2C_FIELD(temp_r0, u16 *, 0x22), temp_r0_3);
            func_ov003_02294e58(4, temp_r0_3, 0);
            return;
    }
}
