#include "m2c.h"

class VC_020073a4 {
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

M2C_UNK func_0200584c(...);                      /* extern */
M2C_UNK func_02008e0c(...);                      /* extern */
M2C_UNK func_02013974(...);                      /* extern */
M2C_UNK func_0201ed10(...);                      /* extern */
M2C_UNK func_0201f45c(...);                      /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169a58;
extern M2C_UNK data_02169e70;

void *func_020077c0(s8 *arg0) {
    s8 *p                               = arg0 + 0x44;
    M2C_FIELD(arg0, M2C_UNK **, 0x3080) = &data_02169e70;
    func_0201f45c(arg0 + 0x3080);
    M2C_FIELD(arg0, M2C_UNK **, 0x3078) = &data_02169e70;
    func_0201f45c(arg0 + 0x3078);
    M2C_FIELD(arg0, M2C_UNK **, 0x3044) = &data_021698fc;
    if (((VC_020073a4 *) (p + 0x3000))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x304C));
        M2C_FIELD(arg0, s32 *, 0x3048) = 0;
    }
    func_02008e0c(arg0 + 0x3038);
    func_0200584c(arg0 + 0x302C);
    func_02008e0c(arg0 + 0x2A78);
    func_0200584c(arg0 + 0x2A6C);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_02169a58;
    func_0201ed10(arg0 + 0x23B4);
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
