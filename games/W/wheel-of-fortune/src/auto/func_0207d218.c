/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0207d2d8();                      /* extern */
M2C_UNK func_0207d30c();                      /* extern */
M2C_UNK func_0207d328();                      /* extern */
M2C_UNK func_0207d35c();                      /* extern */
s32 func_0208c578();                                /* extern */
s32 func_0208c598();                                /* extern */
s32 func_0209bbf0();                             /* extern */

void func_0207d218(void *arg0, u32 *arg1) {
    u32 temp_r1;

    if (func_0209bbf0(*arg1) != 0) {
        func_0207d328(arg0);
        func_0207d35c(arg0);
        return;
    }
    temp_r1 = *arg1;
    switch (temp_r1) {                              /* irregular */
        case 0x54424E58:
            if ((M2C_FIELD(arg0, s32 *, 0x88) != 0) && (func_0208c578() != 0)) {
                func_0207d2d8(arg0);
                return;
            }
            return;
        case 0x54425052:
            if ((M2C_FIELD(arg0, s32 *, 0x88) != 0) && (func_0208c598() != 0)) {
                func_0207d2d8(arg0);
                return;
            }
            break;
        case 0x505A4E58:
            if ((M2C_FIELD(arg0, s32 *, 0x8C) != 0) && (func_0208c578() != 0)) {
                func_0207d30c(arg0);
                return;
            }
            break;
        case 0x505A5052:
            if ((M2C_FIELD(arg0, s32 *, 0x8C) != 0) && (func_0208c598() != 0)) {
                func_0207d30c(arg0);
            }
            break;
    }
}
