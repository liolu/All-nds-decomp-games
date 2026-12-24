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
extern "C" {
void func_0206bf8c(...);
void func_0206c070(...);
void func_0206c3d8(...);
void func_ov118_022380b8(s8 *arg0) {
    func_0206bf8c(arg0 + 0xA0);
    func_0206bf8c(arg0 + 0x19C);
    if (M2C_FIELD(arg0, s32 *, 0x718) == 0) {
        func_0206c070((s32) (arg0 + 0xA0));
        func_0206c070((s32) (arg0 + 0x19C));
    }
    if (M2C_FIELD(arg0, u8 *, 0x10D) == 0) {
        ((VC1 *) ((s8 *) (arg0) + 0xA0))->v((s32) (0));
        func_0206c3d8((s32) (arg0 + 0xA0), 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x209) == 0) {
        ((VC0 *) ((s8 *) (arg0) + 0x19C))->v((s32) (0));
        func_0206c3d8((s32) (arg0 + 0x19C), 0);
    }
}
}
