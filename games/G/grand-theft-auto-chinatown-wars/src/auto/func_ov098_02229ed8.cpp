/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov098_02229ed8(s8 *arg0) {
    if (func_020aa570(arg0 + 0x1BF8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1BF8)))->v();
    }
    if (func_020aa570((s32) (arg0 + 0x1C04)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C04)))->v();
    }
}
}
