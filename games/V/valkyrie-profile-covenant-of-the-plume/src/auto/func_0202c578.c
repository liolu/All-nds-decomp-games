/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202c49c(s32 arg0, s32 arg1, s32 arg2);
s32 func_0202c500(s32 arg0, s32 arg1, s32 arg2);

s32 func_0202c578(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret = 0;

    switch (arg1) {
        case 1:
            ret = func_0202c49c(arg0, arg2, arg3);
            break;
        case 2:
            ret = func_0202c500(arg0, arg2, arg3);
            break;
        case 3:
            break;
        default:
            for (;;) {
            }
    }
    return ret;
}
