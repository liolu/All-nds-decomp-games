/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov108_02225cc4(s8 *arg0) {
    ((VC0 *) (((s8 *) arg0 + 0x64)))->v();
}
}
