/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
void func_02038178(...);
void func_020271a0(...);
extern M2C_UNK data_0207ec78;

M2C_UNK **func_0203ef48(M2C_UNK **arg0) {
    *arg0 = &data_0207ec78;
    ((VC0 *) (arg0))->v();
    func_02038178(arg0);
    func_020271a0(arg0);
    return (M2C_UNK **) (arg0);
}
}
