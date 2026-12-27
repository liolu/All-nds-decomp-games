#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02018358();                            /* extern */
M2C_UNK func_0202eff0(s8 *, M2C_UNK);             /* extern */
M2C_UNK func_02069fc4(s8 *, s8 *);              /* extern */

void func_02021ff4(s8 *arg0) {
    func_02018358();
    ((VC0 *) ((s8 *) (arg0) + 0x25B0))->v2();
    func_02069fc4(arg0 + 0x2994, arg0 + 0x2954);
    func_0202eff0(arg0 + 0x29CC, 1);
}
}
