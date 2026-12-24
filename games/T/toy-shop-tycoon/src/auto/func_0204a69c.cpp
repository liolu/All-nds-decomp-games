/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0201f654(...);
void func_0201b6d8(...);
void func_0201e218(...);
extern s32 data_02084fec;

void func_0204a69c(s8 *arg0) {
    s32 var_r5;

    while ((s32) M2C_FIELD(arg0, s32 *, 0x56C) > 0) {
        var_r5 = (s32) (func_0201f654(arg0 + 0x560));
        if (var_r5 != 0) {
            var_r5 -= 0x10;
        }
        func_0201b6d8(data_02084fec, M2C_FIELD(var_r5, s32 *, 0xF4));
        func_0201e218(var_r5 + 0x10);
        if (var_r5 != 0) {
            ((VC0 *) (var_r5))->v();
        }
    }
}
}
