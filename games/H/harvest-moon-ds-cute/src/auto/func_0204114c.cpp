#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02041944();                            /* extern */

void func_0204114c(s8 *arg0) {
    func_02041944();
    ((VC0 *) ((s8 *) (arg0) + 0x1E44))->v2();
}
}
