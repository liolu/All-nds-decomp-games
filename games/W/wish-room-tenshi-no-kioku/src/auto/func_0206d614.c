#include "m2c.h"

M2C_UNK func_02004f18();                     /* extern */
M2C_UNK func_020c0038();       /* extern */
M2C_UNK func_020c00a0();       /* extern */
M2C_UNK func_020c0108();       /* extern */
M2C_UNK func_020c0170();       /* extern */
M2C_UNK func_020c01d8();       /* extern */
M2C_UNK func_020c0240();       /* extern */
M2C_UNK func_020c2944();                /* extern */

void func_0206d614(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    if (arg1 == 0) {
        func_020c2944(arg3, arg4);
        switch (arg2) {                             /* switch 1; irregular */
            case 1:                                     /* switch 1 */
                func_020c0240(arg3, 0, arg4);
                break;
            case 2:                                     /* switch 1 */
                func_020c0170(arg3, 0, arg4);
                break;
            case 3:                                     /* switch 1 */
                func_020c00a0(arg3, 0, arg4);
                break;
        }
    }
    if (arg1 == 1) {
        func_020c2944(arg3, arg4);
        switch (arg2) {                             /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_020c01d8(arg3, 0, arg4);
                break;
            case 2:                                     /* switch 2 */
                func_020c0108(arg3, 0, arg4);
                break;
            case 3:                                     /* switch 2 */
                func_020c0038(arg3, 0, arg4);
                break;
        }
    }
    func_02004f18(arg3);
}
