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

M2C_UNK func_020052d0(...);                      /* extern */
M2C_UNK func_020052d4(...);                      /* extern */
M2C_UNK func_020089f0(...);                      /* extern */
M2C_UNK func_02017480(...);                      /* extern */
M2C_UNK func_02021d04(...);                      /* extern */
M2C_UNK func_02025070(...);                      /* extern */
M2C_UNK func_020ca164(...);                      /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
M2C_UNK func_02151d64(...); /* extern */
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f3c8;
extern M2C_UNK data_0217f3e8;
extern M2C_UNK func_02018360;

s8 *func_0207afa4(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x8324) = &data_0217f3e8;
    func_02025070(arg0 + 0x8324);
    M2C_FIELD(arg0, M2C_UNK **, 0x82F4) = &data_0217f2d8;
    if (((VC0 *) ((s8 *) (arg0) + 0x82F4))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x82FC));
        M2C_FIELD(arg0, s32 *, 0x82F8) = 0;
    }
    func_020089f0(arg0 + 0x82E8);
    func_020052d4(arg0 + 0x82DC);
    func_020089f0(arg0 + 0x7D28);
    func_020052d4(arg0 + 0x7D1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x7CBC) = &data_0217f3e8;
    func_02025070(arg0 + 0x7CBC);
    func_020052d0(arg0 + 0x7658);
    func_020052d4(arg0 + 0x764C);
    func_02151d64(arg0 + 0x4358, 0x15, 0x1C, &func_02018360);
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217f3c8;
    func_02021d04(arg0 + 0x2510);
    func_020052d0(arg0 + 0x2528);
    func_020052d4(arg0 + 0x251C);
    func_02017480(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
