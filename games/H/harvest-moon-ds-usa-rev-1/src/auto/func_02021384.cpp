#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02017764();                            /* extern */
M2C_UNK func_0202e1b0(s8 *, M2C_UNK);             /* extern */
M2C_UNK func_020745c0(s8 *, s8 *);              /* extern */

void func_02021384(s8 *arg0) {
    func_02017764();
    ((VC0 *) ((s8 *) (arg0) + 0x25B0))->v2();
    func_020745c0(arg0 + 0x2994, arg0 + 0x2954);
    func_0202e1b0(arg0 + 0x29CC, 1);
}
}
