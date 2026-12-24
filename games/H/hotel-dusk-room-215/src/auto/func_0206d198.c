#include "m2c.h"

M2C_UNK func_02004f30();                     /* extern */
M2C_UNK func_020bfd4c();       /* extern */
M2C_UNK func_020bfdb4();       /* extern */
M2C_UNK func_020bfe1c();       /* extern */
M2C_UNK func_020bfe84();       /* extern */
M2C_UNK func_020bfeec();       /* extern */
M2C_UNK func_020bff54();       /* extern */
M2C_UNK func_020c2658();                /* extern */

void func_0206d198(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    if (arg1 == 0) {
        func_020c2658(arg3, arg4);
        switch (arg2) {                             /* switch 1; irregular */
            case 1:                                     /* switch 1 */
                func_020bff54(arg3, 0, arg4);
                break;
            case 2:                                     /* switch 1 */
                func_020bfe84(arg3, 0, arg4);
                break;
            case 3:                                     /* switch 1 */
                func_020bfdb4(arg3, 0, arg4);
                break;
        }
    }
    if (arg1 == 1) {
        func_020c2658(arg3, arg4);
        switch (arg2) {                             /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_020bfeec(arg3, 0, arg4);
                break;
            case 2:                                     /* switch 2 */
                func_020bfe1c(arg3, 0, arg4);
                break;
            case 3:                                     /* switch 2 */
                func_020bfd4c(arg3, 0, arg4);
                break;
        }
    }
    func_02004f30(arg3);
}
