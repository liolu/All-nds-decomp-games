#include "m2c.h"

void func_ov001_021c67ec();
void func_ov001_021c49c8();
void _ZdlPv();
extern M2C_UNK data_ov001_021d1b3c;

M2C_UNK **func_ov001_021c6554(M2C_UNK **arg0) {
    *arg0 = &data_ov001_021d1b3c;
    func_ov001_021c67ec(arg0);
    func_ov001_021c49c8(arg0);
    _ZdlPv(arg0);
    return arg0;
}
