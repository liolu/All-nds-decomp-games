/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201e268();                            /* extern */
void *func_ov004_02139b18();                        /* extern */
void *func_ov004_02139b28();                        /* extern */
M2C_UNK func_ov004_0213d2f4();               /* extern */

s32 func_ov004_0213a2b8(void) {
    u32 temp_r1;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_ov004_02139b18();
    func_0201e268();
    temp_r0 = func_ov004_02139b28();
    if (M2C_FIELD(temp_r4, s32 *, 0x98) == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r4, u32 *, 0x88);
    switch (temp_r1) {
        case 0:
        case 3:
        case 4:
            break;
        default:
            break;
        case 1:
            M2C_FIELD(temp_r0, M2C_UNK(**)(), 0x24)();
            break;
        case 2:
            M2C_FIELD(temp_r0, M2C_UNK(**)(), 0x24)();
            func_ov004_0213d2f4(0x3C);
            break;
    }
    return 0;
}
