#include "m2c.h"

class VC_0202f8e4 {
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
M2C_UNK func_020ca164(...);                      /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
M2C_UNK func_02151d64(...); /* extern */
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f3e8;
extern M2C_UNK func_02018334;
extern M2C_UNK func_02018360;

void *func_020302e0(s8 *arg0) {
    s8 *p                               = arg0 + 0x3F8;
    M2C_FIELD(arg0, M2C_UNK **, 0x37F8) = &data_0217f2d8;
    if (((VC_0202f8e4 *) (p + 0x3400))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x3800));
        M2C_FIELD(arg0, s32 *, 0x37FC) = 0;
    }
    func_020089f0(arg0 + 0x37EC);
    func_020052d4(arg0 + 0x37E0);
    func_020089f0(arg0 + 0x322C);
    func_020052d4(arg0 + 0x3220);
    func_02151d64(arg0 + 0x2B60, 0x3D, 0x1C, &func_02018360);
    func_02151d64(arg0 + 0x25E0, 0x20, 0x2C, &func_02018334);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217f3e8;
    func_02025070(arg0 + 0x23B4);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
