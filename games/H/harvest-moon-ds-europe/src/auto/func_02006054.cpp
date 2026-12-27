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

M2C_UNK func_02005388(...);                      /* extern */
M2C_UNK func_0200538c(...);                      /* extern */
M2C_UNK func_02018808(...);                      /* extern */
M2C_UNK func_02025d3c(...);                         /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_021749b8;

void *func_02006054(s8 *arg0) {
    s8 *p                               = arg0 + 0x3CC;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0C) = &data_021749b8;
    func_02025d3c(arg0 + 0x2A0C);
    func_02005388(arg0 + 0x2408);
    func_0200538c(arg0 + 0x23FC);
    M2C_FIELD(arg0, M2C_UNK **, 0x23CC) = &data_02174838;
    if (((VC_02005f78 *) (p + 0x2000))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x23D4));
        M2C_FIELD(arg0, s32 *, 0x23D0) = 0;
    }
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
