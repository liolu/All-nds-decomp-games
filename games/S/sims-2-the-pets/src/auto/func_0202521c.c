/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020252b8();                            /* extern */
s32 func_02031d84();                             /* extern */
M2C_UNK func_02034f40();                /* extern */

void func_0202521c(s32 arg0, void **arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;

    func_020252b8();
    temp_r1 = M2C_FIELD(*arg1, s32 *, 0x10);
    switch (temp_r1) {                              /* irregular */
        case 0xEF362DFC:
            temp_r0 = func_02031d84(0x458);
            if (temp_r0 == 0) {
                return;
            }
            func_02034f40(temp_r0, 0);
            return;
        case 0xAC666B5D:
            temp_r0_2 = func_02031d84(0x458);
            if (temp_r0_2 == 0) {
                return;
            }
            func_02034f40(temp_r0_2, 2);
            return;
        case 0xD38F116E:
            temp_r0_3 = func_02031d84(0x458);
            if (temp_r0_3 == 0) {
                return;
            }
            func_02034f40(temp_r0_3, 3);
            return;
    }
}
