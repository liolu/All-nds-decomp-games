/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02024a8c();                 /* extern */
M2C_UNK func_02024af8();                         /* extern */

void func_02024b3c(s32 arg0, void *arg1) {
    u8 *temp_r0;
    u8 temp_r0_2;

    if ((arg1 != NULL) && (temp_r0 = M2C_FIELD(arg1, u8 **, 8), (temp_r0 != NULL))) {
        temp_r0_2 = *temp_r0;
        switch (temp_r0_2) {                        /* irregular */
            case 0x4D:
                func_02024af8(arg0 + 0x3C);
                func_02024a8c(arg0 + 8, arg1);
                return;
            case 0x4A:
                func_02024af8(arg0 + 0x44);
                func_02024a8c(arg0 + 0x10, arg1);
                return;
            case 0x56:
                func_02024af8(arg0 + 0x4C);
                func_02024a8c(arg0 + 0x18, arg1);
                break;
        }
    }
}
