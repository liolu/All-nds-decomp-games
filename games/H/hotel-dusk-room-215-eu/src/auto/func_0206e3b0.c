#include "m2c.h"

M2C_UNK func_02004fc4();                     /* extern */
M2C_UNK func_020c1df0();       /* extern */
M2C_UNK func_020c1e58();       /* extern */
M2C_UNK func_020c1ec0();       /* extern */
M2C_UNK func_020c1f28();       /* extern */
M2C_UNK func_020c1f90();       /* extern */
M2C_UNK func_020c1ff8();       /* extern */
M2C_UNK func_020c46fc();                /* extern */

void func_0206e3b0(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    if (arg1 == 0) {
        func_020c46fc(arg3, arg4);
        switch (arg2) {                             /* switch 1; irregular */
            case 1:                                     /* switch 1 */
                func_020c1ff8(arg3, 0, arg4);
                break;
            case 2:                                     /* switch 1 */
                func_020c1f28(arg3, 0, arg4);
                break;
            case 3:                                     /* switch 1 */
                func_020c1e58(arg3, 0, arg4);
                break;
        }
    }
    if (arg1 == 1) {
        func_020c46fc(arg3, arg4);
        switch (arg2) {                             /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_020c1f90(arg3, 0, arg4);
                break;
            case 2:                                     /* switch 2 */
                func_020c1ec0(arg3, 0, arg4);
                break;
            case 3:                                     /* switch 2 */
                func_020c1df0(arg3, 0, arg4);
                break;
        }
    }
    func_02004fc4(arg3);
}
