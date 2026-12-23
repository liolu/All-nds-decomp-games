/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203905c();                            /* extern */
s32 func_020391fc();                                /* extern */
s32 func_0203a538();                          /* extern */
s32 func_0203ba8c();                                /* extern */

s32 func_020b853c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                return func_0203ba8c();
            }
            return 0;
        case 2:
            return func_0203a538(arg0 + 0xC);
        case 3:
            func_0203905c();
            return func_020391fc();
        default:
            return 0;
    }
}
