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

M2C_UNK func_0200538c(...);                      /* extern */
M2C_UNK func_02008bc8(...);                      /* extern */
M2C_UNK func_020182b8(...);                      /* extern */
M2C_UNK func_02025d3c(...);                      /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
M2C_UNK func_021474c4(...); /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_021749b8;
extern M2C_UNK func_02018f54;

void *func_0202173c(s8 *arg0) {
    s8 *p                               = arg0 + 0x3A4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2FA4) = &data_02174838;
    if (((VC_020201a0 *) (p + 0x2C00))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2FAC));
        M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    }
    func_02008bc8(arg0 + 0x2F98);
    func_0200538c(arg0 + 0x2F8C);
    func_02008bc8(arg0 + 0x29D8);
    func_0200538c(arg0 + 0x29CC);
    func_021474c4(arg0 + 0x278C, 0x10, 0x1C, &func_02018f54);
    func_021474c4(arg0 + 0x25CC, 0x10, 0x1C, &func_02018f54);
    M2C_FIELD(arg0, M2C_UNK **, 0x2560) = &data_021749b8;
    func_02025d3c(arg0 + 0x2560);
    func_020182b8(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
