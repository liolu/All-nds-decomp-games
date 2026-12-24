/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_0202d9e8(s8 *arg0) {
    s32 var_r0;
    s32 var_r4;
    s8 *temp_r1;

    var_r4  = (s32) (0);
    temp_r1 = (s8 *) (*M2C_FIELD(arg0, s8 ***, 0x19C));
    if ((((u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x1E) >> 0x1F) != 0) ||
        ((temp_r1 != NULL) && (((u32) (M2C_FIELD(temp_r1, s32 *, 0x44) << 0x1E) >> 0x1F) != 0))) {
        if (temp_r1 != NULL) {
            if ((u32) (((VC0 *) (temp_r1))->v() - 0x2A) <= 2U) {
                var_r0 = (s32) (1);
            } else {
                var_r0 = (s32) (0);
            }
            if (var_r0 == 0) {
                goto block_8;
            }
        } else {
        block_8:
            var_r4 = (s32) (1);
        }
    }
    return (s32) (var_r4);
}
}
