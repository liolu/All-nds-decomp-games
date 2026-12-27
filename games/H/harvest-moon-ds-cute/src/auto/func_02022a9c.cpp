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

M2C_UNK func_020041d0(...);                         /* extern */
M2C_UNK func_02005848(...);                      /* extern */
M2C_UNK func_0200584c(...);                      /* extern */
M2C_UNK func_02013974(...);                      /* extern */
M2C_UNK func_0201e650(...);                            /* extern */
M2C_UNK func_0201f45c(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
void func_02129cfc(s32, s32, s32);   /* extern */
void func_02129d64(s32);
M2C_UNK func_020b1dec(...);                     /* extern */
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169e70;
extern M2C_UNK data_0216cf98;

void *func_02022a9c(s8 *arg0) {
    s8 *p = arg0 + 0x3F4;
    s8 *q;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216cf98;
    *(vu16 *) 0x04000304           = *(vu16 *) 0x04000304 | 0x8000;
    func_02129cfc(1, 0, 0);
    func_02129d64(0);
    func_020041d0(M2C_FIELD(arg0, s32 *, 8));
    func_0201e650();
    M2C_FIELD(arg0, M2C_UNK **, 0x43F4) = &data_021698fc;
    if (((VC_02028fa0 *) (p + 0x4000))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x43FC));
        M2C_FIELD(arg0, s32 *, 0x43F8) = 0;
    }
    q                                   = arg0 + 0x3E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x43E8) = &data_021698fc;
    if (((VC_02028fa0 *) (q + 0x4000))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x43F0));
        M2C_FIELD(arg0, s32 *, 0x43EC) = 0;
    }
    func_02005848(arg0 + 0x33E4);
    func_0200584c(arg0 + 0x33D8);
    func_02005848(arg0 + 0x23D4);
    func_0200584c(arg0 + 0x23C8);
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_02169e70;
    func_0201f45c(arg0 + 0x23C0);
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
