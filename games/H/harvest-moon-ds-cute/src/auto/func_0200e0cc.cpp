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

M2C_UNK func_0200420c(...);                      /* extern */
M2C_UNK func_02005848(...);                      /* extern */
M2C_UNK func_0200584c(...);                      /* extern */
M2C_UNK func_02008e0c(...);                      /* extern */
M2C_UNK func_0201b854(...); /* extern */
M2C_UNK func_0201b9cc(...);                      /* extern */
M2C_UNK func_0201ed10(...);                      /* extern */
M2C_UNK func_0201f45c(...);                      /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169a38;
extern M2C_UNK data_02169a48;
extern M2C_UNK data_02169a58;
extern M2C_UNK data_02169e70;
extern M2C_UNK data_0216c93c;

void *func_0200e0cc(s8 *arg0) {
    s8 *p = arg0 + 0x3CC;
    ArgDT arg;

    M2C_FIELD(arg0, M2C_UNK **, 0x2C08) = &data_02169e70;
    func_0201f45c(arg0 + 0x2C08);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C00) = &data_02169e70;
    func_0201f45c(arg0 + 0x2C00);
    M2C_FIELD(arg0, M2C_UNK **, 0x2BCC) = &data_021698fc;
    if (((VC_0200f014 *) (p + 0x2800))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2BD4));
        M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    }
    func_02008e0c(arg0 + 0x2BC0);
    func_0200584c(arg0 + 0x2BB4);
    func_02008e0c(arg0 + 0x2600);
    func_0200584c(arg0 + 0x25F4);
    func_02005848(arg0 + 0x1FF0);
    func_0200584c(arg0 + 0x1FE4);
    M2C_FIELD(arg0, M2C_UNK **, 0x1DA4) = &data_02169a58;
    func_0201ed10(arg0 + 0x1DA4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c93c;
    arg.p                          = &data_02169a48;
    arg.a                          = -1;
    arg.b                          = 3;
    func_0201b854(arg0 + 0xC, 0, &arg);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_02169a38;
    func_0201b9cc(arg0 + 0xC);
    func_02005848(arg0 + 0x24);
    func_0200584c(arg0 + 0x18);
    func_0200420c(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
