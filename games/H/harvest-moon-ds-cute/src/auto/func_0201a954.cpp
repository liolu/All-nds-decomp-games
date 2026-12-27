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

M2C_UNK func_0200584c(...);                      /* extern */
M2C_UNK func_02008e0c(...);                      /* extern */
M2C_UNK func_02011f30(...);                      /* extern */
M2C_UNK func_0201ed10(...);                      /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
M2C_UNK func_0213b86c(...); /* extern */
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169a58;
extern M2C_UNK func_02012550;

void *func_0201a954(s8 *arg0) {
    s8 *p                               = arg0 + 0x3A4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2FA4) = &data_021698fc;
    if (((VC_020201a0 *) (p + 0x2C00))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2FAC));
        M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    }
    func_02008e0c(arg0 + 0x2F98);
    func_0200584c(arg0 + 0x2F8C);
    func_02008e0c(arg0 + 0x29D8);
    func_0200584c(arg0 + 0x29CC);
    func_0213b86c(arg0 + 0x278C, 0x10, 0x1C, &func_02012550);
    func_0213b86c(arg0 + 0x25CC, 0x10, 0x1C, &func_02012550);
    M2C_FIELD(arg0, M2C_UNK **, 0x2560) = &data_02169a58;
    func_0201ed10(arg0 + 0x2560);
    func_02011f30(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
