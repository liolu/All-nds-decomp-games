/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
s32 func_02064f78(); /* extern */
M2C_UNK func_02065568();                    /* extern */
s32 func_02065ad8();                         /* extern */

void func_0209bf9c(s32 arg0, s32 *arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_02065568(arg0 + 0x34, arg2);
    if (arg2 > 0) {
        func_02064a00(arg0 + 0x34, 3, -1);
    } else if (arg2 == 0) {
        func_02064a00(arg0 + 0x34, 0, -1);
    } else {
        func_02064a00(arg0 + 0x34, 9, -1);
    }
    *arg1 = func_02064f78(arg0 + 0x34, *arg1, arg3, arg4, func_02065ad8(0x298), 1);
}
