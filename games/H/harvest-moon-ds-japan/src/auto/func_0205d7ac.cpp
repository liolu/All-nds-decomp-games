#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0202a2a8(...);                /* extern */
M2C_UNK func_0205ff0c(...);                            /* extern */

void func_0205d7ac(s8 *arg0) {
    func_0205ff0c();
    func_0202a2a8(arg0 + 0x23BC, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x3268))->v2();
}
}
