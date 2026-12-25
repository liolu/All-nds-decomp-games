/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202e2d0();
void func_0202e328();

s32 func_02034010(u8 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 out[3];
    s32 res;

    res = func_0202e2d0(arg0, arg2);
    if (res < 0) {
        *arg3 = -1;
        return 0;
    }
    func_0202e328(arg0, arg1, res, out);
    *arg3 = out[2];
    return out[1];
}
