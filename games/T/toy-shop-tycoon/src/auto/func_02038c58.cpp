#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0201e218(...);
void func_02038c58(s32 arg0, s8 *arg1) {
    func_0201e218(arg1 + 0x20);
    func_0201e218(arg1 + 0x10);
    M2C_FIELD(arg1, s32 *, 0x3C) = (s32) (0);
    if (arg1 == 0) {
        return;
    }
    ((VC0 *) (arg1))->v();
}
}
