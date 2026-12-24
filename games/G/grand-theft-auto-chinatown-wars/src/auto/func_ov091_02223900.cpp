/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a6f30(...);
void func_020abf34(...);
void func_ov091_02223900(s32 arg0) {
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a6f30(arg0 + 0x4C) != 0) {
        func_020abf34(arg0 + 0x4C, 0);
    }
}
}
