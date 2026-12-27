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

M2C_UNK func_020052d4(...);                      /* extern */
M2C_UNK func_020089f0(...);                      /* extern */
M2C_UNK func_02017c14(...);                      /* extern */
M2C_UNK func_02025070(...);                      /* extern */
M2C_UNK func_02025990(...);                      /* extern */
M2C_UNK func_020ca164(...);                      /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f3e8;
extern M2C_UNK data_0217f9ac;

void *func_020073a8(s8 *arg0) {
    s8 *p                               = arg0 + 0x44;
    M2C_FIELD(arg0, M2C_UNK **, 0x3080) = &data_0217f9ac;
    func_02025990(arg0 + 0x3080);
    M2C_FIELD(arg0, M2C_UNK **, 0x3078) = &data_0217f9ac;
    func_02025990(arg0 + 0x3078);
    M2C_FIELD(arg0, M2C_UNK **, 0x3044) = &data_0217f2d8;
    if (((VC_020073a4 *) (p + 0x3000))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x304C));
        M2C_FIELD(arg0, s32 *, 0x3048) = 0;
    }
    func_020089f0(arg0 + 0x3038);
    func_020052d4(arg0 + 0x302C);
    func_020089f0(arg0 + 0x2A78);
    func_020052d4(arg0 + 0x2A6C);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217f3e8;
    func_02025070(arg0 + 0x23B4);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
