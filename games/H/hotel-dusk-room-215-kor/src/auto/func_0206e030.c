#include "m2c.h"

M2C_UNK func_02004f08();                     /* extern */
M2C_UNK func_020c0810();       /* extern */
M2C_UNK func_020c07b0();       /* extern */
M2C_UNK func_020c0750();       /* extern */
M2C_UNK func_020c06f0();       /* extern */
M2C_UNK func_020c0690();       /* extern */
M2C_UNK func_020c0630();       /* extern */
M2C_UNK func_020c249c();                /* extern */

void func_0206e030(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    if (arg1 == 0) {
        func_020c249c(arg3, arg4);
        switch (arg2) {                             /* switch 1; irregular */
            case 1:                                     /* switch 1 */
                func_020c0630(arg3, 0, arg4);
                break;
            case 2:                                     /* switch 1 */
                func_020c06f0(arg3, 0, arg4);
                break;
            case 3:                                     /* switch 1 */
                func_020c07b0(arg3, 0, arg4);
                break;
        }
    }
    if (arg1 == 1) {
        func_020c249c(arg3, arg4);
        switch (arg2) {                             /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_020c0690(arg3, 0, arg4);
                break;
            case 2:                                     /* switch 2 */
                func_020c0750(arg3, 0, arg4);
                break;
            case 3:                                     /* switch 2 */
                func_020c0810(arg3, 0, arg4);
                break;
        }
    }
    func_02004f08(arg3);
}
