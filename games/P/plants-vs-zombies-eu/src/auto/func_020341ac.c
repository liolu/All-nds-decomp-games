/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 *func_02034194();                            /* extern */
M2C_UNK func_02034238();              /* extern */

s32 func_020341ac(s32 *arg0, s32 arg1) {
    if ((arg1 == 0) || (arg1 & 3)) {
        func_02034238(arg0, 0x80000006);
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0) != *arg0) {
        func_02034238(arg0, 0x80000006);
        return 0;
    }
    if ((M2C_FIELD(arg1, s32 *, 0xC) != 0) && (*arg0 != *func_02034194(arg1))) {
        func_02034238(arg0, 0x80000006);
        return 0;
    }
    return 1;
}
