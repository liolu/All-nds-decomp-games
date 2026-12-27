#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0202c27c(...);                /* extern */
M2C_UNK func_02061cc0(...);                            /* extern */

void func_0205f560(s8 *arg0) {
    func_02061cc0();
    func_0202c27c(arg0 + 0x23BC, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x3268))->v2();
}
}
