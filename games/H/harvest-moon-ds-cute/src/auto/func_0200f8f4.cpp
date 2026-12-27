#include "m2c.h"

class VC_0200120c {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};

extern "C" {

M2C_UNK func_020116d8(void *);                      /* extern */
M2C_UNK func_020b1df8(s32);                         /* extern */
extern M2C_UNK data_0216a928;

void *func_0200f8f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216a928;
    if (((VC_0200120c *) arg0)->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020116d8(arg0);
    return arg0;
}
}
