#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_020146b4();                            /* extern */
M2C_UNK func_0202c27c(s8 *, M2C_UNK);             /* extern */
M2C_UNK func_0206f108(s8 *, s8 *);              /* extern */

void func_0201e488(s8 *arg0) {
    func_020146b4();
    ((VC0 *) ((s8 *) (arg0) + 0x25B0))->v2();
    func_0206f108(arg0 + 0x2994, arg0 + 0x2954);
    func_0202c27c(arg0 + 0x29CC, 1);
}
}
