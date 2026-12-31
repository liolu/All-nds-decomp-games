#include "m2c.h"

void func_ov001_021c3fac();
void _ZdlPv();
extern M2C_UNK data_ov001_021d106c;

M2C_UNK **func_ov001_021c3dd4(M2C_UNK **arg0) {
    *arg0 = &data_ov001_021d106c;
    func_ov001_021c3fac(arg0);
    _ZdlPv(arg0);
    return arg0;
}
