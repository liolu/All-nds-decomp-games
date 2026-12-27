#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0202a0b0(...);                /* extern */
M2C_UNK func_0205f5bc(...);                            /* extern */

void func_0205cec0(s8 *arg0) {
    func_0205f5bc();
    func_0202a0b0(arg0 + 0x23BC, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x3268))->v2();
}
}
