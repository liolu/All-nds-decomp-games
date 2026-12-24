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
    virtual void v(s32);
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
    virtual void v(s32);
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
    virtual void v(s32);
};
struct VC3 {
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
struct VC4 {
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
struct VC5 {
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
struct VC6 {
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
struct VC7 {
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
void func_0200be64(...);
void func_0200c420(...);
void func_ov152_02237848(s8 *arg0, s32 *arg1, s32 *arg2) {
    s32 sp4[1];
    s32 sp0[1];

    (*(s32 *) sp0) = *arg2;
    (*(s32 *) sp4) = *arg1;
    func_0200be64(M2C_FIELD(arg0, s32 *, 0x370), (s32) sp4, (s32) sp0);
    if ((s32) *arg1 < 0xCCC) {
        ((VC7 *) ((s8 *) (arg0) + 0x90))->v((s32) (0));
        ((VC6 *) ((s8 *) (arg0) + 0x200))->v((s32) (0));
        ((VC5 *) ((s8 *) (arg0) + 0x148))->v((s32) (0));
        ((VC4 *) ((s8 *) (arg0) + 0x2B8))->v((s32) (0));
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x374), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x378), 0);
    } else if (M2C_FIELD(arg0, u8 *, 0x6D) != 0) {
        ((VC3 *) ((s8 *) (arg0) + 0x90))->v((s32) (1));
        ((VC2 *) ((s8 *) (arg0) + 0x200))->v((s32) (1));
        ((VC1 *) ((s8 *) (arg0) + 0x148))->v((s32) (1));
        ((VC0 *) ((s8 *) (arg0) + 0x2B8))->v((s32) (1));
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x374), 1);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x378), 1);
    }
    if ((s32) *arg2 < 0x1000) {
        M2C_FIELD(arg0, s8 *, 0x130) = (s8) (0);
        M2C_FIELD(arg0, s8 *, 0x2A0) = (s8) (0);
        M2C_FIELD(arg0, s8 *, 0x1E8) = (s8) (0);
        M2C_FIELD(arg0, s8 *, 0x358) = (s8) (0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x130) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x2A0) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x1E8) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x358) = (s8) (1);
}
}
