/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov012_02221f88(s8 *arg0) {
    ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    M2C_FIELD(arg0, s8 *, 0x91) = (s8) (0);
}
}
