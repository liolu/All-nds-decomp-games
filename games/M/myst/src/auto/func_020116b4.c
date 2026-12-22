/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                     /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02023ffc();            /* extern */
M2C_UNK func_02024a38();                     /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02025848();                     /* extern */

s32 func_020116b4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x190);
            func_02020b20(2);
            func_02020b20(3);
        /* fallthrough */
        case 15:
            func_02023ffc(3, 2);
            func_02023ffc(2, 3);
            return 0;
        case 14:
            return 0;
        default:
            func_02024a38(8);
            if (M2C_FIELD(arg0, s16 *, 0x18) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                    func_02025848(4);
                    func_02024b28(0x5248);
                }
                func_02024a38(0xB);
            }
            return 0;
    }
}
