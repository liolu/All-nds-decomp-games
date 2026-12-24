/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206888c();       /* extern */
M2C_UNK func_02068938();  /* extern */

void func_020693d8(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02068938(arg0, arg2, arg3, arg4);
            func_0206888c(arg0, arg2, 0);
            return;
        case 1:
            func_02068938(arg0 + 0xC4, arg2, arg3, arg4);
            func_0206888c(arg0 + 0xC4, arg2, 0);
            return;
        case 2:
            func_02068938(arg0 + 0x188, arg2, arg3, arg4);
            func_0206888c(arg0 + 0x188, arg2, 0);
            return;
    }
}
