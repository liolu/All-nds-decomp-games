#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_020145a8();                            /* extern */
M2C_UNK func_0202a2a8(s8 *, M2C_UNK);             /* extern */

void func_02048638(s8 *arg0) {
    func_020145a8();
    ((VC0 *) ((s8 *) (arg0) + 0x23C0))->v2();
    func_0202a2a8(arg0 + 0x240C, 1);
}
}
