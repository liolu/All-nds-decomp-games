#include "m2c.h"

class VC_020096c4 {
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

M2C_UNK func_02017c14(...);                      /* extern */
M2C_UNK func_02025070(...);                      /* extern */
M2C_UNK func_02025990(...);                      /* extern */
M2C_UNK func_020ca164(...);                      /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
M2C_UNK func_02151d64(...); /* extern */
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f3e8;
extern M2C_UNK data_0217f9ac;
extern M2C_UNK func_02004534;

void *func_020095c8(s8 *arg0) {
    s8 *p                               = arg0 + 0x2D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2ED8) = &data_0217f2d8;
    if (((VC_020096c4 *) (p + 0x2C00))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x2EE0));
        M2C_FIELD(arg0, s32 *, 0x2EDC) = 0;
    }
    func_02151d64(arg0 + 0x2DB8, 4, 0x30, &func_02004534);
    M2C_FIELD(arg0, M2C_UNK **, 0x2DAC) = &data_0217f3e8;
    func_02025070(arg0 + 0x2DAC);
    func_02151d64(arg0 + 0x25CC, 0x2A, 0x30, &func_02004534);
    func_02151d64(arg0 + 0x241C, 9, 0x30, &func_02004534);
    M2C_FIELD(arg0, M2C_UNK **, 0x2410) = &data_0217f3e8;
    func_02025070(arg0 + 0x2410);
    M2C_FIELD(arg0, M2C_UNK **, 0x23C4) = &data_0217f3e8;
    func_02025070(arg0 + 0x23C4);
    M2C_FIELD(arg0, M2C_UNK **, 0x23BC) = &data_0217f9ac;
    func_02025990(arg0 + 0x23BC);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
