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

M2C_UNK func_02005848(...);                      /* extern */
M2C_UNK func_0200584c(...);                      /* extern */
M2C_UNK func_02013974(...);                      /* extern */
M2C_UNK func_0201ed10(...);                         /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169a58;

void *func_0200643c(s8 *arg0) {
    s8 *p                               = arg0 + 0x3CC;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0C) = &data_02169a58;
    func_0201ed10(arg0 + 0x2A0C);
    func_02005848(arg0 + 0x2408);
    func_0200584c(arg0 + 0x23FC);
    M2C_FIELD(arg0, M2C_UNK **, 0x23CC) = &data_021698fc;
    if (((VC_02005f78 *) (p + 0x2000))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x23D4));
        M2C_FIELD(arg0, s32 *, 0x23D0) = 0;
    }
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
