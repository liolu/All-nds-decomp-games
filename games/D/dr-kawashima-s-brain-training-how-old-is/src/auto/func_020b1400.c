/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02022264(s32, s32, s32, s32);
s32 func_0202240c(s32, s32, s32, s32);

f64 func_020b1400(s32 arg0, s32 arg1) {
    if (func_02022264(arg0, arg1, 0, 0) != 0) {
        return -1.0;
    }
    if (func_0202240c(arg0, arg1, 0, 0) != 0) {
        return 1.0;
    }
    return 0.0;
}
