/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_020a72ac(...);
void func_02016c80(...);
void func_ov058_02225680(s8 *arg0) {
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    func_020a72ac((s32) (arg0 + 0x64), 0);
    func_02016c80((s32) (arg0 + 0x5C));
}
}
