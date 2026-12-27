#include "m2c.h"

class VC_0200f014 {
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

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} ArgDT;

M2C_UNK func_02003f7c(...);                      /* extern */
M2C_UNK func_02005388(...);                      /* extern */
M2C_UNK func_0200538c(...);                      /* extern */
M2C_UNK func_02008bc8(...);                      /* extern */
M2C_UNK func_020227fc(...); /* extern */
M2C_UNK func_02022974(...);                      /* extern */
M2C_UNK func_02025d3c(...);                      /* extern */
M2C_UNK func_0202665c(...);                      /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_02174998;
extern M2C_UNK data_021749a8;
extern M2C_UNK data_021749b8;
extern M2C_UNK data_02174f6c;
extern M2C_UNK data_02179544;

void *func_0200f10c(s8 *arg0) {
    s8 *p = arg0 + 0x3CC;
    ArgDT arg;

    M2C_FIELD(arg0, M2C_UNK **, 0x2C08) = &data_02174f6c;
    func_0202665c(arg0 + 0x2C08);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C00) = &data_02174f6c;
    func_0202665c(arg0 + 0x2C00);
    M2C_FIELD(arg0, M2C_UNK **, 0x2BCC) = &data_02174838;
    if (((VC_0200f014 *) (p + 0x2800))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2BD4));
        M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    }
    func_02008bc8(arg0 + 0x2BC0);
    func_0200538c(arg0 + 0x2BB4);
    func_02008bc8(arg0 + 0x2600);
    func_0200538c(arg0 + 0x25F4);
    func_02005388(arg0 + 0x1FF0);
    func_0200538c(arg0 + 0x1FE4);
    M2C_FIELD(arg0, M2C_UNK **, 0x1DA4) = &data_021749b8;
    func_02025d3c(arg0 + 0x1DA4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02179544;
    arg.p                          = &data_021749a8;
    arg.a                          = -1;
    arg.b                          = 3;
    func_020227fc(arg0 + 0xC, 0, &arg);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_02174998;
    func_02022974(arg0 + 0xC);
    func_02005388(arg0 + 0x24);
    func_0200538c(arg0 + 0x18);
    func_02003f7c(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
