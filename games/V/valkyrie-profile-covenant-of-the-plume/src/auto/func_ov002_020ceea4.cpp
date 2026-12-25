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
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void v(s32, s32, s32);
};
extern "C" {
extern M2C_UNK data_ov002_020f0798;

void func_ov002_020ceea4(s8 *arg0, s8 arg1) {
    s8 **temp_r0;

    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x30));
    if (temp_r0 == 0) {
        return;
    }
    ((VC0 *) (temp_r0))->v((s32) (0), (s32) (((u16 *) &data_ov002_020f0798)[arg1]), (s32) (0));
    M2C_FIELD(arg0, s8 *, 0x27) = (s8) (arg1);
}
}
