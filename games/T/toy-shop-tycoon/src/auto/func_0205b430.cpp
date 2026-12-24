/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0201f654(...);
void func_0201e218(...);
void func_0205b430(s8 *arg0) {
    s32 var_r4;

    while ((s32) M2C_FIELD(arg0, s32 *, 0x24) > 0) {
        var_r4 = (s32) (func_0201f654(arg0 + 0x18));
        if (var_r4 != 0) {
            var_r4 -= 4;
        }
        func_0201e218(var_r4 + 4);
        if (var_r4 != 0) {
            ((VC0 *) ((M2C_UNK *) var_r4))->v();
        }
    }
}
}
