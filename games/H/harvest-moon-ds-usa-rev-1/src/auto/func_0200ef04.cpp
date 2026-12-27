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

M2C_UNK func_02003eb4(...);                      /* extern */
M2C_UNK func_020052d0(...);                      /* extern */
M2C_UNK func_020052d4(...);                      /* extern */
M2C_UNK func_020089f0(...);                      /* extern */
M2C_UNK func_02021b8c(...); /* extern */
M2C_UNK func_02021d04(...);                      /* extern */
M2C_UNK func_02025070(...);                      /* extern */
M2C_UNK func_02025990(...);                      /* extern */
M2C_UNK func_020ca164(...);                      /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f3c8;
extern M2C_UNK data_0217f3d8;
extern M2C_UNK data_0217f3e8;
extern M2C_UNK data_0217f9ac;
extern M2C_UNK data_02183bbc;

void *func_0200ef04(s8 *arg0) {
    s8 *p = arg0 + 0x3CC;
    ArgDT arg;

    M2C_FIELD(arg0, M2C_UNK **, 0x2C08) = &data_0217f9ac;
    func_02025990(arg0 + 0x2C08);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C00) = &data_0217f9ac;
    func_02025990(arg0 + 0x2C00);
    M2C_FIELD(arg0, M2C_UNK **, 0x2BCC) = &data_0217f2d8;
    if (((VC_0200f014 *) (p + 0x2800))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x2BD4));
        M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    }
    func_020089f0(arg0 + 0x2BC0);
    func_020052d4(arg0 + 0x2BB4);
    func_020089f0(arg0 + 0x2600);
    func_020052d4(arg0 + 0x25F4);
    func_020052d0(arg0 + 0x1FF0);
    func_020052d4(arg0 + 0x1FE4);
    M2C_FIELD(arg0, M2C_UNK **, 0x1DA4) = &data_0217f3e8;
    func_02025070(arg0 + 0x1DA4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02183bbc;
    arg.p                          = &data_0217f3d8;
    arg.a                          = -1;
    arg.b                          = 3;
    func_02021b8c(arg0 + 0xC, 0, &arg);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0217f3c8;
    func_02021d04(arg0 + 0xC);
    func_020052d0(arg0 + 0x24);
    func_020052d4(arg0 + 0x18);
    func_02003eb4(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
