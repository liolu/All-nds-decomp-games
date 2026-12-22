#include "m2c.h"

M2C_UNK func_0203339c(); /* extern */

void func_02074124(s32 arg0, s32 arg1, u32 arg2, M2C_UNK arg3, u16 arg4, u16 arg5) {
    M2C_UNK var_lr;

    var_lr = 8;
    if (arg1 == 0) {
        switch (arg2) {                             /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                var_lr = 0;
                break;
            case 1:                                     /* switch 1 */
                var_lr = 1;
                break;
            case 2:                                     /* switch 1 */
                var_lr = 2;
                break;
            case 3:                                     /* switch 1 */
                var_lr = 3;
                break;
        }
    } else {
        switch (arg2) {                             /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 0:                                     /* switch 2 */
                var_lr = 4;
                break;
            case 1:                                     /* switch 2 */
                var_lr = 5;
                break;
            case 2:                                     /* switch 2 */
                var_lr = 6;
                break;
            case 3:                                     /* switch 2 */
                var_lr = 7;
                break;
        }
    }
    func_0203339c(arg3, arg4, arg5, var_lr, 1, 1, 0x10);
}
