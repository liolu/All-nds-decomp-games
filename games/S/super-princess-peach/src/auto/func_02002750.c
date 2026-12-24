/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0208ff68(s32, s32, s32, s32);          /* extern */
M2C_UNK func_02090070(s32, s32, s32, s32);          /* extern */
M2C_UNK func_02090310(s32, s32, s32);               /* extern */
M2C_UNK func_020903dc(s32, s32, s32);               /* extern */

void func_02002750(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if ((arg3 >= 0) && (arg3 <= 3)) {
        if (!(arg0 & 3) && !(arg2 & 3)) {
            func_02090070(arg3, arg0, arg1, arg2);
            return;
        }
        func_0208ff68(arg3, arg0, arg1, arg2);
        return;
    }
    if (!(arg0 & 3) && !(arg2 & 0xF)) {
        func_02090310(arg0, arg1, arg2);
        return;
    }
    func_020903dc(arg0, arg1, arg2);
}
