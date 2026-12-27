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

M2C_UNK func_02003e78(...);                         /* extern */
M2C_UNK func_020052d0(...);                      /* extern */
M2C_UNK func_020052d4(...);                      /* extern */
M2C_UNK func_02017c14(...);                      /* extern */
M2C_UNK func_02024978(...);                            /* extern */
M2C_UNK func_02025990(...);                      /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
void func_02140744(s32, s32, s32);   /* extern */
void func_021407ac(s32);
M2C_UNK func_020ca164(...);                     /* extern */
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f9ac;
extern M2C_UNK data_021846a4;

void *func_02029954(s8 *arg0) {
    s8 *p = arg0 + 0x3F4;
    s8 *q;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021846a4;
    *(vu16 *) 0x04000304           = *(vu16 *) 0x04000304 | 0x8000;
    func_02140744(1, 0, 0);
    func_021407ac(0);
    func_02003e78(M2C_FIELD(arg0, s32 *, 8));
    func_02024978();
    M2C_FIELD(arg0, M2C_UNK **, 0x43F4) = &data_0217f2d8;
    if (((VC_02028fa0 *) (p + 0x4000))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x43FC));
        M2C_FIELD(arg0, s32 *, 0x43F8) = 0;
    }
    q                                   = arg0 + 0x3E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x43E8) = &data_0217f2d8;
    if (((VC_02028fa0 *) (q + 0x4000))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x43F0));
        M2C_FIELD(arg0, s32 *, 0x43EC) = 0;
    }
    func_020052d0(arg0 + 0x33E4);
    func_020052d4(arg0 + 0x33D8);
    func_020052d0(arg0 + 0x23D4);
    func_020052d4(arg0 + 0x23C8);
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217f9ac;
    func_02025990(arg0 + 0x23C0);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
