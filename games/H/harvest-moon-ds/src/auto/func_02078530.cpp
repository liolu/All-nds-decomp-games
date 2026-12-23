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
M2C_UNK func_02008aec(...);
M2C_UNK func_02016d98(...);
M2C_UNK func_02025060(...);
M2C_UNK func_020c8b34(...);
M2C_UNK func_020c8b40(...);
M2C_UNK func_0214efb4(...);
extern M2C_UNK data_0217c538;
extern M2C_UNK data_0217cc0c;
extern M2C_UNK func_02017a34;

s8 *func_02078530(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x2DB4) = (M2C_UNK *) (&data_0217c538);
    if (((VC0 *) ((s8 *) (arg0) + 0x2DB4))->v() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2DBC));
        M2C_FIELD(arg0, s32 *, 0x2DB8) = (s32) (0);
    }
    func_02008aec(arg0 + 0x2DA8);
    func_020052d4(arg0 + 0x2D9C);
    func_02008aec(arg0 + 0x27E8);
    func_020052d4(arg0 + 0x27DC);
    func_0214efb4(arg0 + 0x25E4, 0x12, 0x1C, &func_02017a34);
    M2C_FIELD(arg0, M2C_UNK **, 0x2514) = (M2C_UNK *) (&data_0217cc0c);
    func_02025060(arg0 + 0x2514);
    func_02016d98(arg0);
    func_020c8b34(arg0);
    return (s8 *) (arg0);
}
}
