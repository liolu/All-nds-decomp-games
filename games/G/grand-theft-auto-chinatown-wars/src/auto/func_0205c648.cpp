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
    virtual void d8();
    virtual void v(s32, s32);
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
    virtual void d8();
    virtual void v(s32, s32);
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
    virtual void d8();
    virtual void v(s32, s32);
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
    virtual void d8();
    virtual void v(s32, s32);
};
extern "C" {
void func_0205c648(s8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        ((VC7 *) ((s8 *) (arg0) + 0xF4))->v((s32) (0), (s32) (1));
        ((VC6 *) ((s8 *) (arg0) + 0x1AC))->v((s32) (0), (s32) (1));
        ((VC5 *) ((s8 *) (arg0) + 0xF4))->v((s32) (1));
        ((VC4 *) ((s8 *) (arg0) + 0x1AC))->v((s32) (1));
        return;
    }
    ((VC3 *) ((s8 *) (arg0) + 0xF4))->v((s32) (1), (s32) (1));
    ((VC2 *) ((s8 *) (arg0) + 0x1AC))->v((s32) (1), (s32) (1));
    ((VC1 *) ((s8 *) (arg0) + 0xF4))->v((s32) (0));
    ((VC0 *) ((s8 *) (arg0) + 0x1AC))->v((s32) (0));
}
}
