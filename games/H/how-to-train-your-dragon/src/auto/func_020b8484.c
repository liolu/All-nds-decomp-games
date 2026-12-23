/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203904c();                            /* extern */
M2C_UNK func_0203a4fc();                      /* extern */
M2C_UNK func_0203bb04();                            /* extern */

void func_020b8484(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                func_0203bb04();
                return;
            }
            return;
        case 2:
            func_0203a4fc(arg0 + 0xC);
            return;
        case 3:
            func_0203904c();
            break;
    }
}
