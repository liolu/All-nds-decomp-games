/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02112ca0();                            /* extern */
M2C_UNK func_02112cd0();                            /* extern */
M2C_UNK func_02112e08();                            /* extern */

void func_02002ee8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg3) {                                 /* irregular */
        default:
        case 8:
            func_02112e08();
            return;
        case 16:
            func_02112ca0();
            return;
        case 32:
            func_02112cd0();
            return;
    }
}
