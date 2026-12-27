#include "m2c.h"

M2C_UNK func_0200bc7c();            /* extern */
M2C_UNK func_02020a18();            /* extern */
M2C_UNK func_02093d54();                            /* extern */
M2C_UNK func_02093e60();                            /* extern */
M2C_UNK func_02093fb8();                            /* extern */
M2C_UNK func_0209408c();                            /* extern */
M2C_UNK func_02094380();                            /* extern */
M2C_UNK func_020944fc();                            /* extern */
M2C_UNK func_0209468c();                            /* extern */
M2C_UNK func_0209481c();                            /* extern */
M2C_UNK func_0209489c();                            /* extern */
M2C_UNK func_02094b00();                            /* extern */
M2C_UNK func_02094c00();                            /* extern */
u32 func_02096354();                                /* extern */

void func_02094d08(void) {
    u32 temp_r0;

    temp_r0 = func_02096354();
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02093d54();
            break;
        case 1:
            func_02093e60();
            break;
        case 3:
            func_02093fb8();
            break;
        case 4:
            func_0209408c();
            break;
        case 5:
            func_02094380();
            break;
        case 6:
            func_020944fc();
            break;
        case 7:
            func_0209468c();
            break;
        case 8:
            func_0209481c();
            break;
        case 10:
            func_0209489c();
            break;
        case 12:
            func_02094b00();
            break;
        case 14:
            func_02094c00();
            break;
    }
    func_0200bc7c(0x16, 0);
    func_02020a18(0, 5);
}
