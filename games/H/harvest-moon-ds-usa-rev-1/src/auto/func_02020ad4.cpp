#include "m2c.h"

class VC_020201a0 {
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
M2C_UNK func_020176c4(...);                      /* extern */
M2C_UNK func_02025070(...);                      /* extern */
M2C_UNK func_020ca164(...);                      /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
M2C_UNK func_02151d64(...); /* extern */
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f3e8;
extern M2C_UNK func_02018360;

void *func_02020ad4(s8 *arg0) {
    s8 *p                               = arg0 + 0x3A4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2FA4) = &data_0217f2d8;
    if (((VC_020201a0 *) (p + 0x2C00))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x2FAC));
        M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    }
    func_020089f0(arg0 + 0x2F98);
    func_020052d4(arg0 + 0x2F8C);
    func_020089f0(arg0 + 0x29D8);
    func_020052d4(arg0 + 0x29CC);
    func_02151d64(arg0 + 0x278C, 0x10, 0x1C, &func_02018360);
    func_02151d64(arg0 + 0x25CC, 0x10, 0x1C, &func_02018360);
    M2C_FIELD(arg0, M2C_UNK **, 0x2560) = &data_0217f3e8;
    func_02025070(arg0 + 0x2560);
    func_020176c4(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
