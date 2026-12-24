/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020aac08(...);
void func_020aabfc(...);
void func_020aabd0(...);
void func_ov083_02225970(s32 arg0) {
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020aac08(arg0 + 0x12E4) != 0) {
        func_020aabfc(arg0 + 0x12E4, 0);
        func_020aabd0(arg0 + 0x12E4);
    }
}
}
