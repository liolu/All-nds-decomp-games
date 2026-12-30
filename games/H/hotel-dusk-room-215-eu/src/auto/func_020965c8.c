#include "m2c.h"

M2C_UNK func_020c1b80();       /* extern */
M2C_UNK func_020c1be8();       /* extern */
M2C_UNK func_020c1c50();       /* extern */
M2C_UNK func_020c1cb8();       /* extern */
M2C_UNK func_020c46fc();                /* extern */

void func_020965c8(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_020c46fc(arg3, arg4);
    if (arg1 == 0) {
        switch (arg2) {                             /* switch 1; irregular */
            case 2:                                     /* switch 1 */
                func_020c1cb8(arg3, 0, arg4);
                return;
            case 3:                                     /* switch 1 */
                func_020c1be8(arg3, 0, arg4);
                return;
        }
    } else {
        switch (arg2) {                             /* switch 2; irregular */
            case 2:                                     /* switch 2 */
                func_020c1c50(arg3, 0, arg4);
                return;
            case 3:                                     /* switch 2 */
                func_020c1b80(arg3, 0, arg4);
                return;
        }
    }
}
