/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0212fd9c();                   /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */

void func_ov001_020c985c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_ov001_0212fd9c(0xE04);
            func_ov001_0212fdbc(0xE05);
            return;
        case 1:
            func_ov001_0212fdbc(0xE04);
            func_ov001_0212fd9c(0xE05);
            return;
        case 3:
            func_ov001_0212fd9c(0xE04);
            func_ov001_0212fd9c(0xE05);
            return;
        default:
            func_ov001_0212fdbc(0xE04);
            func_ov001_0212fdbc(0xE05);
            return;
    }
}
