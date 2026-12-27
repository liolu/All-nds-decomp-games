#include "m2c.h"

M2C_UNK func_ov004_02157248();                      /* extern */
M2C_UNK func_ov004_02157254();                      /* extern */
M2C_UNK func_ov004_02157278();                      /* extern */
M2C_UNK func_ov004_0215729c();                      /* extern */

void func_ov004_02157054(void *arg0, u32 arg1) {
    switch (arg1) {
        default:
            break;
        case 0:
            func_ov004_02157248();
            break;
        case 1:
            func_ov004_02157254();
            break;
        case 2:
            func_ov004_02157278();
            break;
        case 3:
            func_ov004_0215729c();
            break;
    }
    M2C_FIELD(arg0, u32 *, 0xC4) = arg1;
}
