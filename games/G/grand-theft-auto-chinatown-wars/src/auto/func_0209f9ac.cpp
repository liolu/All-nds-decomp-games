/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v();
};
extern "C" {
void func_02001870(...);
extern M2C_UNK data_02161d10;

M2C_UNK **func_0209f9ac(M2C_UNK **arg0) {
    *arg0 = &data_02161d10;
    ((VC1 *) (arg0))->v();
    ((VC0 *) (arg0))->v();
    func_02001870((s32) arg0);
    return (M2C_UNK **) (arg0);
}
}
