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
extern "C" {
void func_020740cc(...);
void func_02075880(...);
void func_02071880(...);
void func_02071054(s8 *arg0, s32 arg1) {
    if (((VC0 *) (arg0))->v() != 1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) == arg1) {
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x9C));
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) (5);
    } else {
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x90));
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (arg1);
    func_02075880(arg0, 0, 0, 1);
    func_02071880(arg0);
}
}
