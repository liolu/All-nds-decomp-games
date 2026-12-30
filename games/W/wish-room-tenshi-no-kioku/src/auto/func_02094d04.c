#include "m2c.h"

M2C_UNK func_020bfdc8();       /* extern */
M2C_UNK func_020bfe30();       /* extern */
M2C_UNK func_020bfe98();       /* extern */
M2C_UNK func_020bff00();       /* extern */
M2C_UNK func_020c2944();                /* extern */

void func_02094d04(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_020c2944(arg3, arg4);
    if (arg1 == 0) {
        switch (arg2) {                             /* switch 1; irregular */
            case 2:                                     /* switch 1 */
                func_020bff00(arg3, 0, arg4);
                return;
            case 3:                                     /* switch 1 */
                func_020bfe30(arg3, 0, arg4);
                return;
        }
    } else {
        switch (arg2) {                             /* switch 2; irregular */
            case 2:                                     /* switch 2 */
                func_020bfe98(arg3, 0, arg4);
                return;
            case 3:                                     /* switch 2 */
                func_020bfdc8(arg3, 0, arg4);
                return;
        }
    }
}
