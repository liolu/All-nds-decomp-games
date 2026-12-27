/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};

extern "C" {

M2C_UNK func_02005388(...);                      /* extern */
M2C_UNK func_0200538c(...);                      /* extern */
M2C_UNK func_02008bc8(...);                      /* extern */
M2C_UNK func_02018074(...);                      /* extern */
M2C_UNK func_02022974(...);                      /* extern */
M2C_UNK func_02025d3c(...);                      /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
M2C_UNK func_021474c4(...); /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_02174998;
extern M2C_UNK data_021749b8;
extern M2C_UNK func_02018f54;

s8 *func_020709a8(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x8324) = &data_021749b8;
    func_02025d3c(arg0 + 0x8324);
    M2C_FIELD(arg0, M2C_UNK **, 0x82F4) = &data_02174838;
    if (((VC0 *) ((s8 *) (arg0) + 0x82F4))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x82FC));
        M2C_FIELD(arg0, s32 *, 0x82F8) = 0;
    }
    func_02008bc8(arg0 + 0x82E8);
    func_0200538c(arg0 + 0x82DC);
    func_02008bc8(arg0 + 0x7D28);
    func_0200538c(arg0 + 0x7D1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x7CBC) = &data_021749b8;
    func_02025d3c(arg0 + 0x7CBC);
    func_02005388(arg0 + 0x7658);
    func_0200538c(arg0 + 0x764C);
    func_021474c4(arg0 + 0x4358, 0x15, 0x1C, &func_02018f54);
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_02174998;
    func_02022974(arg0 + 0x2510);
    func_02005388(arg0 + 0x2528);
    func_0200538c(arg0 + 0x251C);
    func_02018074(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
