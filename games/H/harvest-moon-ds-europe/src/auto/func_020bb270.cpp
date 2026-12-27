#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3(s32);
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};

extern "C" {

s32 func_020bb300(...);                             /* extern */

void func_020bb270(s8 **arg0) {
    ((VC0 *) (arg0))->v3(func_020bb300(((VC1 *) (arg0))->v2() + 1));
}
}
