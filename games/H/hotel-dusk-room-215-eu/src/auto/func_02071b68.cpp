#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
extern "C" {
s32 func_02072c68(...);
void func_02058c88(...);
void func_02007a88(...);
extern M2C_UNK data_02100ee8;

void func_02071b68(s8 **arg0) {
    if (((VC2 *) (arg0))->v() == 0x77) {
        return;
    }
    if (((VC1 *) (arg0))->v() == 0x76) {
        return;
    }
    if (((VC0 *) (arg0))->v() == 0x7B) {
        return;
    }
    M2C_FIELD((s8 *) func_02072c68(arg0), s8 *, 0x132) = (s8) (0);
    func_02058c88(func_02072c68(arg0));
    func_02007a88(&data_02100ee8);
}
}
