#include "m2c.h"
typedef volatile u16 vu16;

class VC_02028fa0 {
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

M2C_UNK func_02003f40(...);                         /* extern */
M2C_UNK func_02005388(...);                      /* extern */
M2C_UNK func_0200538c(...);                      /* extern */
M2C_UNK func_02018808(...);                      /* extern */
M2C_UNK func_020255cc(...);                            /* extern */
M2C_UNK func_0202665c(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
void func_0213611c(s32, s32, s32);   /* extern */
void func_02136184(s32);
M2C_UNK func_020bf288(...);                     /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_02174f6c;
extern M2C_UNK data_0217a038;

void *func_0202a61c(s8 *arg0) {
    s8 *p = arg0 + 0x3F4;
    s8 *q;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217a038;
    *(vu16 *) 0x04000304           = *(vu16 *) 0x04000304 | 0x8000;
    func_0213611c(1, 0, 0);
    func_02136184(0);
    func_02003f40(M2C_FIELD(arg0, s32 *, 8));
    func_020255cc();
    M2C_FIELD(arg0, M2C_UNK **, 0x43F4) = &data_02174838;
    if (((VC_02028fa0 *) (p + 0x4000))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x43FC));
        M2C_FIELD(arg0, s32 *, 0x43F8) = 0;
    }
    q                                   = arg0 + 0x3E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x43E8) = &data_02174838;
    if (((VC_02028fa0 *) (q + 0x4000))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x43F0));
        M2C_FIELD(arg0, s32 *, 0x43EC) = 0;
    }
    func_02005388(arg0 + 0x33E4);
    func_0200538c(arg0 + 0x33D8);
    func_02005388(arg0 + 0x23D4);
    func_0200538c(arg0 + 0x23C8);
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_02174f6c;
    func_0202665c(arg0 + 0x23C0);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
