/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020c1990(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ac9dc(...);
void func_ov043_02225914(...);
void func_ov043_02225714(...);
s32 func_020abb00(...);
void func_ov043_02225480(...);
extern M2C_UNK data_021ebfe9;

void func_ov043_0222501c(s32 arg0) {
    s8 *here_0;
    s32 sp0[1];

    func_020af454(arg0);
    func_020c1990(&data_021ebfe9);
    if ((func_020a74d8(arg0 + 0x294) != 0) && (func_020a6f30(arg0 + 0x294) != 0)) {
        func_020ac9dc(arg0 + 0x294, 0x100000);
        ((VC0 *) (((s8 *) arg0 + 0x294)))->v();
    }
    func_ov043_02225914(arg0);
    func_ov043_02225714(arg0);
    here_0  = (s8 *) sp0;
    *here_0 = 0;
    if (func_020abb00(here_0, 0x4A) != 0) {
        func_ov043_02225480(arg0);
    }
}
}
