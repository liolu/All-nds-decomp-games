/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020e70b8(...);
extern M2C_UNK data_02178a20;

s32 func_020c8f98(s32 arg0, s32 arg1, s32 arg2) {
    if ((func_020e70b8(arg0) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0)) {
        return (s32) (1);
    }
    if ((u32) (((VC0 *) ((M2C_UNK *) arg0))->v() - 0x2A) <= 2U) {
        return (s32) (1);
    }
    if (arg2 != 0) {
        return (s32) (1);
    }
    if (arg1 == 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
