/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202c1c4();
s32 func_020101b4();
s32 func_0202cdf4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_0202c1c4(arg1, arg0 + 4, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    func_020101b4(temp_r0, 0, arg0 + 4);
    *(s32 *) ((s8 *) temp_r0 + arg0) = arg1;
    return temp_r0;
}
