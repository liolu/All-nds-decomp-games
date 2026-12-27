/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v();
};
extern "C" {
M2C_UNK func_020052d4(...);
M2C_UNK func_020089f0(...);
M2C_UNK func_020176c4(...);
M2C_UNK func_02025070(...);
M2C_UNK func_020ca170(...);
M2C_UNK func_02151d64(...);
extern M2C_UNK data_0217f2d8;
extern M2C_UNK data_0217f3e8;
extern M2C_UNK func_02018360;

s8 *func_02081784(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x2DFC) = (M2C_UNK *) (&data_0217f2d8);
    if (((VC0 *) ((s8 *) (arg0) + 0x2DFC))->v() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x2E04));
        M2C_FIELD(arg0, s32 *, 0x2E00) = (s32) (0);
    }
    func_020089f0(arg0 + 0x2DF0);
    func_020052d4(arg0 + 0x2DE4);
    func_020089f0(arg0 + 0x2830);
    func_020052d4(arg0 + 0x2824);
    func_02151d64(arg0 + 0x262C, 0x12, 0x1C, &func_02018360);
    M2C_FIELD(arg0, M2C_UNK **, 0x2518) = (M2C_UNK *) (&data_0217f3e8);
    func_02025070(arg0 + 0x2518);
    func_020176c4(arg0);
    return (s8 *) (arg0);
}
}
