/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
extern M2C_UNK data_0216bbf4;

M2C_UNK **func_020fc478(M2C_UNK **arg0) {
    *arg0 = &data_0216bbf4;
    ((VC0 *) (arg0))->v();
    return (M2C_UNK **) (arg0);
}
}
