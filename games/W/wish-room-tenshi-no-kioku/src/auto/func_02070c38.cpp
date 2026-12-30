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
s32 func_02071d38(...);
void func_02058454(...);
void func_020079dc(...);
extern M2C_UNK data_020fdf08;

void func_02070c38(s8 **arg0) {
    if (((VC2 *) (arg0))->v() == 0x77) {
        return;
    }
    if (((VC1 *) (arg0))->v() == 0x76) {
        return;
    }
    if (((VC0 *) (arg0))->v() == 0x7B) {
        return;
    }
    M2C_FIELD((s8 *) func_02071d38(arg0), s8 *, 0x132) = (s8) (0);
    func_02058454(func_02071d38(arg0));
    func_020079dc(&data_020fdf08);
}
}
