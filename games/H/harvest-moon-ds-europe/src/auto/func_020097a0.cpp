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

M2C_UNK func_02018808(...);                      /* extern */
M2C_UNK func_02025d3c(...);                      /* extern */
M2C_UNK func_0202665c(...);                      /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
M2C_UNK func_021474c4(...); /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_021749b8;
extern M2C_UNK data_02174f6c;
extern M2C_UNK func_020045f8;

void *func_020097a0(s8 *arg0) {
    s8 *p                               = arg0 + 0x2D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2ED8) = &data_02174838;
    if (((VC_020096c4 *) (p + 0x2C00))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2EE0));
        M2C_FIELD(arg0, s32 *, 0x2EDC) = 0;
    }
    func_021474c4(arg0 + 0x2DB8, 4, 0x30, &func_020045f8);
    M2C_FIELD(arg0, M2C_UNK **, 0x2DAC) = &data_021749b8;
    func_02025d3c(arg0 + 0x2DAC);
    func_021474c4(arg0 + 0x25CC, 0x2A, 0x30, &func_020045f8);
    func_021474c4(arg0 + 0x241C, 9, 0x30, &func_020045f8);
    M2C_FIELD(arg0, M2C_UNK **, 0x2410) = &data_021749b8;
    func_02025d3c(arg0 + 0x2410);
    M2C_FIELD(arg0, M2C_UNK **, 0x23C4) = &data_021749b8;
    func_02025d3c(arg0 + 0x23C4);
    M2C_FIELD(arg0, M2C_UNK **, 0x23BC) = &data_02174f6c;
    func_0202665c(arg0 + 0x23BC);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
