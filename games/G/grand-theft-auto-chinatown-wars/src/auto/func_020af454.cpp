/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32);
};
extern "C" {
void func_01ff80c4(...);
void func_020af42c(...);
void func_020af454(s8 *arg0) {
    s8 **temp_r5;

    temp_r5 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0x14));
    if (temp_r5 != NULL) {
        func_01ff80c4((s32) (arg0 + 0x14), 0);
        ((VC0 *) (temp_r5))->v((s32) ((u32) (M2C_FIELD(arg0, s32 *, 0x18) * 4) >> 2));
    }
    func_020af42c((s32) arg0);
}
}
