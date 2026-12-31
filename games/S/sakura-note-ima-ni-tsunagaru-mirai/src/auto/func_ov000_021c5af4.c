#include "m2c.h"

void func_ov000_021c5ff8();
extern M2C_UNK data_ov000_021d4450;
extern u8 data_ov000_021d6520;

M2C_UNK **func_ov000_021c5af4(M2C_UNK **arg0) {
    *arg0 = &data_ov000_021d4450;
    func_ov000_021c5ff8(arg0);
    data_ov000_021d6520 -= 1;
    return arg0;
}
