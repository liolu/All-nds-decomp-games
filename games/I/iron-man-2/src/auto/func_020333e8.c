/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033338();                 /* extern */
M2C_UNK func_020333a4();                         /* extern */

void func_020333e8(s32 arg0, void *arg1) {
    u8 *temp_r0;
    u8 temp_r0_2;

    if ((arg1 != NULL) && (temp_r0 = M2C_FIELD(arg1, u8 **, 8), (temp_r0 != NULL))) {
        temp_r0_2 = *temp_r0;
        switch (temp_r0_2) {                        /* irregular */
            case 0x4D:
                func_020333a4(arg0 + 0x3C);
                func_02033338(arg0 + 8, arg1);
                return;
            case 0x4A:
                func_020333a4(arg0 + 0x44);
                func_02033338(arg0 + 0x10, arg1);
                return;
            case 0x56:
                func_020333a4(arg0 + 0x4C);
                func_02033338(arg0 + 0x18, arg1);
                break;
        }
    }
}
