/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s64 v(s32, s32, s32, s32, s32, s32);
};
extern "C" {
void func_0202dbd0(...);
s64 func_0202daf4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s64 temp_r4;
    s64 temp_ret;

    func_0202dbd0(1);
    temp_ret =
        (((VC0 *) ((M2C_UNK *) arg0))->v((s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (arg4), (s32) (arg5), (s32) (arg6)));
    temp_r4 = (temp_ret);
    func_0202dbd0(0);
    return (temp_r4);
}
}
