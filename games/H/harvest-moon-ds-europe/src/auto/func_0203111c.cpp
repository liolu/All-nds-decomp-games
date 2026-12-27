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

M2C_UNK func_0200538c(...);                      /* extern */
M2C_UNK func_02008bc8(...);                      /* extern */
M2C_UNK func_02018808(...);                      /* extern */
M2C_UNK func_02025d3c(...);                      /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
M2C_UNK func_021474c4(...); /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_021749b8;
extern M2C_UNK func_02018f28;
extern M2C_UNK func_02018f54;

void *func_0203111c(s8 *arg0) {
    s8 *p                               = arg0 + 0x3F8;
    M2C_FIELD(arg0, M2C_UNK **, 0x37F8) = &data_02174838;
    if (((VC_0202f8e4 *) (p + 0x3400))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x3800));
        M2C_FIELD(arg0, s32 *, 0x37FC) = 0;
    }
    func_02008bc8(arg0 + 0x37EC);
    func_0200538c(arg0 + 0x37E0);
    func_02008bc8(arg0 + 0x322C);
    func_0200538c(arg0 + 0x3220);
    func_021474c4(arg0 + 0x2B60, 0x3D, 0x1C, &func_02018f54);
    func_021474c4(arg0 + 0x25E0, 0x20, 0x2C, &func_02018f28);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_021749b8;
    func_02025d3c(arg0 + 0x23B4);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
