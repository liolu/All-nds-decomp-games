/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_02054408(...);
s32 func_0204e3a0(...);
s32 func_020101b4(...);
s32 func_02053348(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s8 *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return (s32) (0);
    }
    if (func_02054408(arg0, arg1) == 0) {
        return (s32) (0);
    }
    temp_r4                     = (s8 *) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s8 **, 0x10));
    temp_r0                     = (s32) (func_0204e3a0(M2C_FIELD(temp_r4, s32 *, 0xC) * 4));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r0);
    if (temp_r0 == 0) {
        ((VC0 *) (arg0))->v();
        return (s32) (0);
    }
    func_020101b4(temp_r0, 0, M2C_FIELD(temp_r4, s32 *, 0xC) * 4);
    return (s32) (1);
}
}
