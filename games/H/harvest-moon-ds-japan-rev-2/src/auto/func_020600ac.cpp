#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02013f30(...);                            /* extern */
M2C_UNK func_0202a0b0(...);                /* extern */
M2C_UNK func_0206c43c(...);                    /* extern */

void func_020600ac(s8 *arg0) {
    func_02013f30();
    func_0206c43c(arg0 + 0x25B0, arg0 + 0x2570);
    func_0202a0b0(arg0 + 0x35A4, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x251C))->v2();
}
}
