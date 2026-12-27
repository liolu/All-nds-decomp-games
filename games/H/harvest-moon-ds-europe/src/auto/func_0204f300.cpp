#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_020537ec();                            /* extern */

void func_0204f300(s8 *arg0) {
    func_020537ec();
    ((VC0 *) ((s8 *) (arg0) + 0x1E44))->v2();
}
}
