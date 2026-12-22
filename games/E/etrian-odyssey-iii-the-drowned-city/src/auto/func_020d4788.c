/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201b724();                     /* extern */
M2C_UNK func_0201c744();                     /* extern */
M2C_UNK func_0202ff00();                     /* extern */
s32 func_02030114();                                /* extern */
M2C_UNK func_0209e1bc();                     /* extern */

s32 func_020d4788(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0202ff00(3);
            func_0209e1bc(1);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
            break;
        case 1:
            if (func_02030114() == 0) {
                func_0201c744(1);
                func_0201b724(0);
            }
            break;
    }
    return 0;
}
