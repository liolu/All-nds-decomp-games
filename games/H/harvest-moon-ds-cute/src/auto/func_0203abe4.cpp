#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02041944();                            /* extern */

void func_0203abe4(s8 *arg0) {
    func_02041944();
    ((VC0 *) ((s8 *) (arg0) + 0x1E44))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x1E80))->v2();
}
}
