#include "m2c.h"

M2C_UNK func_020c0a50();       /* extern */
M2C_UNK func_020c09f0();       /* extern */
M2C_UNK func_020c0990();       /* extern */
M2C_UNK func_020c0930();       /* extern */
M2C_UNK func_020c249c();                /* extern */

void func_020963f4(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_020c249c(arg3, arg4);
    if (arg1 == 0) {
        switch (arg2) {                             /* switch 1; irregular */
            case 2:                                     /* switch 1 */
                func_020c0930(arg3, 0, arg4);
                return;
            case 3:                                     /* switch 1 */
                func_020c09f0(arg3, 0, arg4);
                return;
        }
    } else {
        switch (arg2) {                             /* switch 2; irregular */
            case 2:                                     /* switch 2 */
                func_020c0990(arg3, 0, arg4);
                return;
            case 3:                                     /* switch 2 */
                func_020c0a50(arg3, 0, arg4);
                return;
        }
    }
}
