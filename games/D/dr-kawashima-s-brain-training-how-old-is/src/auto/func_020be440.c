/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02022264(void *arg0, void *arg1, s32 arg2, s32 arg3);
s32 func_0202240c(void *arg0, void *arg1, s32 arg2, s32 arg3);

f64 func_020be440(void *arg0, void *arg1) {
    f64 result;

    if (func_02022264(arg0, arg1, 0, 0) != 0) {
        result = -1.0;
    } else if (func_0202240c(arg0, arg1, 0, 0) != 0) {
        result = 1.0;
    } else {
        result = 0.0;
    }
    return result;
}
