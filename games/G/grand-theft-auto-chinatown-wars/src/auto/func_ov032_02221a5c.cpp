/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
void func_ov032_02221a5c(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3E) != 0) {
        func_020af454((s32) arg0);
        if (func_020aa570((s32) (arg0 + 0x1C)) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
    M2C_FIELD(arg0, u8 *, 0x3E) = (u8) (0U);
}
}
