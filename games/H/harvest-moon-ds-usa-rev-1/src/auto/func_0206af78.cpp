#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02017764(...);                            /* extern */
M2C_UNK func_0202e1b0(...);                /* extern */
M2C_UNK func_020745c0(...);                    /* extern */

void func_0206af78(s8 *arg0) {
    func_02017764();
    func_020745c0(arg0 + 0x25B0, arg0 + 0x2570);
    func_0202e1b0(arg0 + 0x35A4, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x251C))->v2();
}
}
