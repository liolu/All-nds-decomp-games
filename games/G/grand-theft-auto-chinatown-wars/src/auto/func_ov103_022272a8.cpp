/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov103_022272e8(...);
void func_ov103_02227f70(...);
void func_ov103_022272a8(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE00) == 0) {
        if (func_020aa570((s32) (arg0 + 0xDF8)) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xDF8)))->v();
        }
        M2C_FIELD(arg0, u8 *, 0xE00) = (u8) (1U);
        func_ov103_022272e8((s32) arg0);
        func_ov103_02227f70((s32) arg0);
    }
}
}
