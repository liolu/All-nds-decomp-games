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

M2C_UNK func_020041ac(...);                            /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
extern M2C_UNK data_021698b8;
extern M2C_UNK data_021698fc;

void *func_02002344(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021698b8;
    func_020041ac();
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_021698fc;
    if (((VC_02002054 *) ((s8 *) arg0 + 0x2C))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    func_020b1dec(arg0);
    return arg0;
}
}
