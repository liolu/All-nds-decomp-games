#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_020146b4(...);                            /* extern */
M2C_UNK func_0202c27c(...);                /* extern */
M2C_UNK func_0206f108(...);                    /* extern */

void func_020627d4(s8 *arg0) {
    func_020146b4();
    func_0206f108(arg0 + 0x25B0, arg0 + 0x2570);
    func_0202c27c(arg0 + 0x35A4, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x251C))->v2();
}
}
