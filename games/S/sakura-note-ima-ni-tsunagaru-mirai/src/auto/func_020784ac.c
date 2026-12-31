#include "m2c.h"

void func_0207484c();
void func_02030d20();
void func_02032f54();
void func_02034c70();
void func_020789cc();
void _ZN12Cls_02073814D1Ev();
void _ZdlPv();
extern M2C_UNK data_020a46d8;
extern M2C_UNK data_021ba59c;

M2C_UNK **func_020784ac(M2C_UNK **arg0) {
    *arg0 = &data_020a46d8;
    func_0207484c(arg0);
    func_02030d20(0);
    func_02032f54(1, 0, 0);
    func_02034c70(&data_021ba59c, 1, 0x35D, 1);
    func_020789cc(arg0);
    _ZN12Cls_02073814D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
