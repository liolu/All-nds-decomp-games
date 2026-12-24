/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a1988(...);
void func_020a1ac4(...);
void func_020b44e8(...);
extern M2C_UNK data_021ebfe8;

void func_ov074_0222afc8(s32 arg0) {
    func_020af454(arg0);
    ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    func_020a1ac4(func_020a1988(0), 1, 1);
    func_020b44e8((s32) &data_021ebfe8, 0);
}
}
