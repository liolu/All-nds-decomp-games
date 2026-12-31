#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v();
};
extern "C" {
s32 func_0203c76c(...);
void func_0205e750(...);
extern M2C_UNK data_021bca48;

void func_0205c17c(s8 *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x744));
    if (temp_r1 != -1) {
        ((VC0 *) ((s8 **) func_0203c76c(&data_021bca48, temp_r1)))->v();
    }
    func_0205e750(arg0, arg1);
}
}
