#include "m2c.h"

class VC_02002054 {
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

M2C_UNK func_02003f1c(...);                            /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
extern M2C_UNK data_021747f4;
extern M2C_UNK data_02174838;

void *func_02002114(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021747f4;
    func_02003f1c();
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_02174838;
    if (((VC_02002054 *) ((s8 *) arg0 + 0x2C))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    func_020bf288(arg0);
    return arg0;
}
}
