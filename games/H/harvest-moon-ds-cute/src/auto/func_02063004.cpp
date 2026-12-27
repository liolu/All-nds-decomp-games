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

M2C_UNK func_02005848(...);                      /* extern */
M2C_UNK func_0200584c(...);                      /* extern */
M2C_UNK func_02008e0c(...);                      /* extern */
M2C_UNK func_02011cec(...);                      /* extern */
M2C_UNK func_0201b9cc(...);                      /* extern */
M2C_UNK func_0201ed10(...);                      /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
M2C_UNK func_0213b86c(...); /* extern */
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169a38;
extern M2C_UNK data_02169a58;
extern M2C_UNK func_02012550;

s8 *func_02063004(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x8324) = &data_02169a58;
    func_0201ed10(arg0 + 0x8324);
    M2C_FIELD(arg0, M2C_UNK **, 0x82F4) = &data_021698fc;
    if (((VC0 *) ((s8 *) (arg0) + 0x82F4))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x82FC));
        M2C_FIELD(arg0, s32 *, 0x82F8) = 0;
    }
    func_02008e0c(arg0 + 0x82E8);
    func_0200584c(arg0 + 0x82DC);
    func_02008e0c(arg0 + 0x7D28);
    func_0200584c(arg0 + 0x7D1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x7CBC) = &data_02169a58;
    func_0201ed10(arg0 + 0x7CBC);
    func_02005848(arg0 + 0x7658);
    func_0200584c(arg0 + 0x764C);
    func_0213b86c(arg0 + 0x4358, 0x15, 0x1C, &func_02012550);
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_02169a38;
    func_0201b9cc(arg0 + 0x2510);
    func_02005848(arg0 + 0x2528);
    func_0200584c(arg0 + 0x251C);
    func_02011cec(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
