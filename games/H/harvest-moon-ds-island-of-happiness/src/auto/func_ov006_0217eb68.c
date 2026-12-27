/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov006_0217ebec();                   /* extern */
s32 func_ov006_0217f77c();                          /* extern */
u32 func_ov006_0217fd10();                          /* extern */
M2C_UNK func_ov006_02180364();                   /* extern */
M2C_UNK func_ov006_0218070c();                      /* extern */
M2C_UNK func_ov006_02185600();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */

s32 func_ov006_0217eb68(void) {
    u32 temp_r0;

    func_ov006_02185600();
    temp_r0 = func_ov006_0217fd10();
    if (temp_r0 == 0xE) {
        return 0;
    }
    if (func_ov006_0217f77c() == 0) {
        func_ov006_021861c8(9);
        return 1;
    }
    func_ov006_02180364(temp_r0);
    switch (temp_r0) {
        default:
            break;
        case 2:
        case 3:
        case 7:
        case 8:
            func_ov006_0218070c();
            break;
    }
    func_ov006_0217ebec(temp_r0);
    return 1;
}
