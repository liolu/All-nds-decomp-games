#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
M2C_UNK func_02030738();                      /* extern */
s32 func_02030748();                          /* extern */
s32 func_0206b240();                                /* extern */

void func_020a92b8(void *arg0) {
    u8 temp_r0;

    if (func_0206b240() != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xD);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02030738(arg0);
            if (func_02030748(arg0) == 0) {
                return;
            }
            M2C_FIELD(arg0, u8 *, 0xD) = (u8) (M2C_FIELD(arg0, u8 *, 0xD) + 1);
            return;
        case 1:
            M2C_FIELD(arg0, s8 *, 0x21) = (s8) (M2C_FIELD(arg0, s8 *, 0x21) - 2);
            if ((s32) M2C_FIELD(arg0, s8 *, 0x21) > 0) {
                return;
            }
            func_02028d00(arg0);
            return;
    }
}
