/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 func_020274a4(s8 *);
extern s32 func_02023c6c(void *, void *, s32);
s32 func_ov123_020c4410(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 a = func_020274a4(arg0);
    s32 b = func_020274a4(arg1);
    if (a < arg2 || b < arg2) {
        return 0;
    }
    if (func_02023c6c(arg0 + (a - arg2), arg1 + (b - arg2), arg2) == 0) {
        return 1;
    }
    return 0;
}
