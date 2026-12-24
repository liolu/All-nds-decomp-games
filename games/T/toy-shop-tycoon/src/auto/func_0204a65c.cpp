/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0201b6d8(...);
void func_0201e218(...);
extern s32 data_02084fec;

void func_0204a65c(s32 arg0, s8 *arg1) {
    func_0201b6d8(data_02084fec, M2C_FIELD(arg1, s32 *, 0xF4));
    func_0201e218(arg1 + 0x10);
    if (arg1 == 0) {
        return;
    }
    ((VC0 *) (arg1))->v();
}
}
