/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_ov096_02221ae8(...);
s32 func_ov096_02221aec(...);
s8 **func_ov096_02221ac0(s8 **arg0) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg0 != NULL) {
        temp_r5 = (s32) (((VC0 *) (arg0))->v());
        temp_r4 = (s32) (func_ov096_02221ae8());
        if ((u32) (temp_r5 - temp_r4) <= (u32) func_ov096_02221aec()) {
            return (s8 **) (arg0);
        }
    }
    return (s8 **) (NULL);
}
}
