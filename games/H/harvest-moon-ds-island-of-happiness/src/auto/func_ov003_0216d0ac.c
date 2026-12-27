#include "m2c.h"

M2C_UNK func_ov003_0216d290();                      /* extern */
M2C_UNK func_ov003_0216d29c();                      /* extern */
M2C_UNK func_ov003_0216d2c0();                      /* extern */
M2C_UNK func_ov003_0216d2e4();                      /* extern */

void func_ov003_0216d0ac(void *arg0, u32 arg1) {
    switch (arg1) {
        default:
            break;
        case 0:
            func_ov003_0216d290();
            break;
        case 1:
            func_ov003_0216d29c();
            break;
        case 2:
            func_ov003_0216d2c0();
            break;
        case 3:
            func_ov003_0216d2e4();
            break;
    }
    M2C_FIELD(arg0, u32 *, 0xBC) = arg1;
}
