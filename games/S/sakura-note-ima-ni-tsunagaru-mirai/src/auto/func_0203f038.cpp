/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VX {
    virtual void d0();
    virtual void d1();
    virtual void v2();
};

extern "C" {
void func_0203e3a4(s32 arg0, s32 arg1);
extern M2C_UNK data_02094348;

s32 func_0203f038(s32 arg0, s32 arg1) {
    func_0203e3a4(arg0, arg1);
    *(void **) arg0 = &data_02094348;
    ((VX *) arg0)->v2();
    return arg0;
}
}
