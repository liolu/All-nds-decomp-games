#include "m2c.h"
class VC {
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
M2C_UNK func_020052d4(...);
M2C_UNK func_020089f0(...);
M2C_UNK func_02017c14(...);
M2C_UNK func_02025070(...);
M2C_UNK func_02025990(...);
M2C_UNK func_020ca170(...);
M2C_UNK func_02151d64(...);
extern M2C_UNK data_0217f2d8, data_0217f3e8, data_0217f9ac, data_0218ca1c;
extern M2C_UNK func_0204d7d4;

void *func_0204d7f0(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0218ca1c;
    *(volatile s16 *) 0x04001050        = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2DB8) = &data_0217f9ac;
    func_02025990(arg0 + 0x2DB8);
    M2C_FIELD(arg0, M2C_UNK **, 0x2D84) = &data_0217f2d8;
    if (((VC *) (arg0 + 0x2D84))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x2D8C));
        M2C_FIELD(arg0, s32 *, 0x2D88) = 0;
    }
    func_020089f0(arg0 + 0x2D78);
    func_020052d4(arg0 + 0x2D6C);
    func_020089f0(arg0 + 0x27B8);
    func_020052d4(arg0 + 0x27AC);
    func_02151d64(arg0 + 0x248C, 0x19, 0x20, &func_0204d7d4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2444) = &data_0217f3e8;
    func_02025070(arg0 + 0x2444);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217f3e8;
    func_02025070(arg0 + 0x23B4);
    func_02017c14(arg0);
    return arg0;
}
}
