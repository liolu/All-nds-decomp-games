/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020257b4();                            /* extern */
M2C_UNK func_02025818();                         /* extern */
M2C_UNK func_02025888();                         /* extern */
M2C_UNK func_0202590c();                            /* extern */

void func_0204274c(void *arg0, s32 arg1) {
    u32 temp_r0;

    switch (arg1) {                                 /* switch 1; irregular */
        case 1:                                         /* switch 1 */
            func_020257b4();
            return;
        case 2:                                         /* switch 1 */
            func_02025888(0);
            return;
        case 3:                                         /* switch 1 */
            temp_r0 = M2C_FIELD(arg0, u32 *, 0x40);
            switch (temp_r0) {                          /* switch 2 */
                case 0:                                     /* switch 2 */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                case 3:                                     /* switch 2 */
                    func_0202590c();
                    return;
                default:                                    /* switch 2 */
                    func_02025818(0);
                    return;
            }
            break;
    }
}
