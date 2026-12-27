#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02011fd0(...);                            /* extern */
M2C_UNK func_020263f0(...);                /* extern */
M2C_UNK func_0205cc0c(...);                    /* extern */

void func_0205770c(s8 *arg0) {
    func_02011fd0();
    func_0205cc0c(arg0 + 0x25B0, arg0 + 0x2570);
    func_020263f0(arg0 + 0x35A4, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x251C))->v2();
}
}
