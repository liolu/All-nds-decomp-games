#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32);
};
extern "C" {
void func_0202caa0(...);
extern M2C_UNK data_020a42d4;

s32 func_0207375c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_0202caa0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_020a42d4);
    ((VC0 *) (arg0))->v((s32) (arg2));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (arg1);
    return (s32) (arg0);
}
}
