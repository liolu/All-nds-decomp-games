/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203903c();                            /* extern */
M2C_UNK func_0203a4d4();                      /* extern */
M2C_UNK func_0203bae4();                            /* extern */

void func_020b8458(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                func_0203bae4();
                return;
            }
            return;
        case 2:
            func_0203a4d4(arg0 + 0xC);
            return;
        case 3:
            func_0203903c();
            break;
    }
}
