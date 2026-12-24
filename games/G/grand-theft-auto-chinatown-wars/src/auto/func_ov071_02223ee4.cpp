/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov071_02223ee4(s8 *arg0) {
    ((VC0 *) (((s8 *) arg0 + 0xC4)))->v();
}
}
