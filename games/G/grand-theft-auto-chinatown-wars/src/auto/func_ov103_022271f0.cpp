/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov103_02227238(...);
void func_ov103_022271f0(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE01) == 0) {
        if (func_020aa570((s32) (arg0 + 0xDF8)) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xDF8)))->v();
        }
        M2C_FIELD(arg0, u8 *, 0xE01) = (u8) (1U);
        func_ov103_02227238((s32) (arg0 + 0xE04));
        func_ov103_02227238((s32) (arg0 + 0x1208));
    }
}
}
