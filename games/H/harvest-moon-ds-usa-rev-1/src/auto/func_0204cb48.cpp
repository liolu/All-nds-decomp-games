#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02052700();                            /* extern */

void func_0204cb48(s8 *arg0) {
    func_02052700();
    ((VC0 *) ((s8 *) (arg0) + 0x1E44))->v2();
}
}
