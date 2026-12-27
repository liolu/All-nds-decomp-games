#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3(M2C_UNK);
};

extern "C" {

s32 func_020c0260(M2C_UNK);                         /* extern */

void func_02082798(s8 *arg0, M2C_UNK arg1) {
    if (func_020c0260(0) != 0) {
        return;
    }
    ((VC0 *) ((s8 *) (arg0) + 0xC))->v3(arg1);
}
}
