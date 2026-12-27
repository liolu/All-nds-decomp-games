#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02011fd0();                            /* extern */
M2C_UNK func_020263f0(s8 *, M2C_UNK);             /* extern */
M2C_UNK func_0205cc0c(s8 *, s8 *);              /* extern */

void func_0201b04c(s8 *arg0) {
    func_02011fd0();
    ((VC0 *) ((s8 *) (arg0) + 0x25B0))->v2();
    func_0205cc0c(arg0 + 0x2994, arg0 + 0x2954);
    func_020263f0(arg0 + 0x29CC, 1);
}
}
