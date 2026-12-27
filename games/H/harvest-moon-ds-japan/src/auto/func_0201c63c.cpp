#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02013fdc();                            /* extern */
M2C_UNK func_0202a2a8(s8 *, M2C_UNK);             /* extern */
M2C_UNK func_0206cd68(s8 *, s8 *);              /* extern */

void func_0201c63c(s8 *arg0) {
    func_02013fdc();
    ((VC0 *) ((s8 *) (arg0) + 0x25B0))->v2();
    func_0206cd68(arg0 + 0x2994, arg0 + 0x2954);
    func_0202a2a8(arg0 + 0x29CC, 1);
}
}
