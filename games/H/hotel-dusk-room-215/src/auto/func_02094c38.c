#include "m2c.h"

M2C_UNK func_020bfadc();       /* extern */
M2C_UNK func_020bfb44();       /* extern */
M2C_UNK func_020bfbac();       /* extern */
M2C_UNK func_020bfc14();       /* extern */
M2C_UNK func_020c2658();                /* extern */

void func_02094c38(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_020c2658(arg3, arg4);
    if (arg1 == 0) {
        switch (arg2) {                             /* switch 1; irregular */
            case 2:                                     /* switch 1 */
                func_020bfc14(arg3, 0, arg4);
                return;
            case 3:                                     /* switch 1 */
                func_020bfb44(arg3, 0, arg4);
                return;
        }
    } else {
        switch (arg2) {                             /* switch 2; irregular */
            case 2:                                     /* switch 2 */
                func_020bfbac(arg3, 0, arg4);
                return;
            case 3:                                     /* switch 2 */
                func_020bfadc(arg3, 0, arg4);
                return;
        }
    }
}
