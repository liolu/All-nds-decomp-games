#include "m2c.h"

class VC_02005f78 {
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

M2C_UNK func_020052d0(...);                      /* extern */
M2C_UNK func_020052d4(...);                      /* extern */
M2C_UNK func_02017c14(...);                      /* extern */
M2C_UNK func_02025070(...);                         /* extern */
M2C_UNK func_020ca164(...);                      /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f3e8;

void *func_02005f7c(s8 *arg0) {
    s8 *p                               = arg0 + 0x3CC;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0C) = &data_0217f3e8;
    func_02025070(arg0 + 0x2A0C);
    func_020052d0(arg0 + 0x2408);
    func_020052d4(arg0 + 0x23FC);
    M2C_FIELD(arg0, M2C_UNK **, 0x23CC) = &data_0217f2d8;
    if (((VC_02005f78 *) (p + 0x2000))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x23D4));
        M2C_FIELD(arg0, s32 *, 0x23D0) = 0;
    }
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
