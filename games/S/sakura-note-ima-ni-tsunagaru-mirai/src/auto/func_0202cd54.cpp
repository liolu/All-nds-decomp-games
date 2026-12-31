#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
s32 func_0202f650(...);
void func_0202cc94(...);
void func_0202cd54(s32 arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0202f650(arg0));
    func_0202cc94(temp_r0, 1);
    ((VC1 *) ((M2C_UNK *)temp_r0))->v();
    func_0202cc94(temp_r0, 3);
    if (temp_r0 == 0) {
        return;
    }
    ((VC0 *) ((M2C_UNK *)temp_r0))->v();
}
}
