/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
void func_02083638(s8 *arg0) {
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
}
}
