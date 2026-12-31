#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0202f650(...);
void func_01fff220(...);
void func_02040e28(s32 arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0202f650(arg0));
    func_01fff220(temp_r0, arg0);
    if (temp_r0 == 0) {
        return;
    }
    ((VC0 *) ((M2C_UNK *)temp_r0))->v();
}
}
