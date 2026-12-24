/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020017f8(...);
void func_02074094(...);
extern M2C_UNK data_027e0928;

void func_0207e2a8(s8 *arg0) {
    func_020017f8((s32) &data_027e0928, arg0 + 0x10);
    ((VC0 *) (((s8 *) arg0 + 0x14)))->v();
    func_02074094((s32) arg0);
}
}
