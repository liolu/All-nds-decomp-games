#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0202ce30(...);
s32 func_0202ccfc(...);
void func_0202f838(...);
void func_0202ceac(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0202ce30(arg0, arg1));
    if (temp_r0 == 0) {
        return;
    }
    func_0202f838(arg0 + 0xC, func_0202ccfc(temp_r0));
    if (temp_r0 == 0) {
        return;
    }
    ((VC0 *) ((M2C_UNK *)temp_r0))->v();
}
}
