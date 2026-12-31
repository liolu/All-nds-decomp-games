#include "m2c.h"

void func_ov000_021c5ff8();
void _ZdlPv();
extern M2C_UNK data_ov000_021d4450;
extern u8 data_ov000_021d6520;

M2C_UNK **func_ov000_021c5b28(M2C_UNK **arg0) {
    *arg0 = &data_ov000_021d4450;
    func_ov000_021c5ff8(arg0);
    data_ov000_021d6520 -= 1;
    _ZdlPv(arg0);
    return arg0;
}
