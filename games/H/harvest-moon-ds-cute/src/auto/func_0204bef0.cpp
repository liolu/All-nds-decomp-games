#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_020263f0(...);                /* extern */
M2C_UNK func_020556b8(...);                            /* extern */

void func_0204bef0(s8 *arg0) {
    func_020556b8();
    func_020263f0(arg0 + 0x23BC, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x33B8))->v2();
}
}
