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

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC4 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0202a2a8(...);                /* extern */
M2C_UNK func_020520f0(...);                      /* extern */
M2C_UNK func_0205ff0c(...);                            /* extern */

void func_020505d8(s8 *arg0) {
    func_0205ff0c();
    func_0202a2a8(arg0 + 0x23BC, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x30B8))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x30E8))->v2();
    ((VC2 *) ((s8 *) (arg0) + 0x3124))->v2();
    ((VC3 *) ((s8 *) (arg0) + 0x3154))->v2();
    ((VC4 *) ((s8 *) (arg0) + 0x337C))->v2();
    func_020520f0(arg0);
}
}
