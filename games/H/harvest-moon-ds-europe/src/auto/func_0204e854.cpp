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
M2C_UNK func_0200538c(...);
M2C_UNK func_02008bc8(...);
M2C_UNK func_02018808(...);
M2C_UNK func_02025d3c(...);
M2C_UNK func_0202665c(...);
M2C_UNK func_020bf294(...);
M2C_UNK func_021474c4(...);
extern M2C_UNK data_02174838, data_021749b8, data_02174f6c, data_021818b0;
extern M2C_UNK func_0204e838;

void *func_0204e854(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_021818b0;
    *(volatile s16 *) 0x04001050        = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2DB8) = &data_02174f6c;
    func_0202665c(arg0 + 0x2DB8);
    M2C_FIELD(arg0, M2C_UNK **, 0x2D84) = &data_02174838;
    if (((VC *) (arg0 + 0x2D84))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2D8C));
        M2C_FIELD(arg0, s32 *, 0x2D88) = 0;
    }
    func_02008bc8(arg0 + 0x2D78);
    func_0200538c(arg0 + 0x2D6C);
    func_02008bc8(arg0 + 0x27B8);
    func_0200538c(arg0 + 0x27AC);
    func_021474c4(arg0 + 0x248C, 0x19, 0x20, &func_0204e838);
    M2C_FIELD(arg0, M2C_UNK **, 0x2444) = &data_021749b8;
    func_02025d3c(arg0 + 0x2444);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_021749b8;
    func_02025d3c(arg0 + 0x23B4);
    func_02018808(arg0);
    return arg0;
}
}
