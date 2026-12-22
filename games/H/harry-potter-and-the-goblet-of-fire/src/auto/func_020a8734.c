/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0206ccb4();                 /* extern */

void func_020a8734(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0206ccb4(0, arg0 + 0x94);
            return;
        case 2:
            func_0206ccb4(0, arg0 + 0x54);
        /* fallthrough */
        case 1:
            return;
    }
}
