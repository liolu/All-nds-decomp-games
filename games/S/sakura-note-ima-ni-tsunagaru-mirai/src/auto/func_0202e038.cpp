/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
void func_0202d954(...);
extern M2C_UNK data_02093968;

s32 func_0202e038(s32 arg0) {
    s32 zero;
    func_0202d954(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_02093968);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (0x100);
    zero = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = zero;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
    M2C_FIELD(arg0, s32 *, 0x2C) = zero;
    ((VC0 *) (arg0))->v(0);
    return (s32) (arg0);
}
}
