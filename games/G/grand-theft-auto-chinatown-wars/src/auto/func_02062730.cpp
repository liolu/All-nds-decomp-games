/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
extern "C" {
void func_020544a4(...);
void func_02062730(s8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;

    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x110));
    func_020544a4((s32) arg0, arg1, arg2);
    ((VC2 *) ((s8 *) (arg0) + 0xA0))->v((s32) (temp_r5), (s32) (1));
    if (M2C_FIELD(arg0, u8 *, 0xC06) == 0) {
        ((VC1 *) ((s8 *) (arg0) + 0x760))->v((s32) (1), (s32) (1));
        return;
    }
    ((VC0 *) ((s8 *) (arg0) + 0x760))->v((s32) (0), (s32) (1));
}
}
