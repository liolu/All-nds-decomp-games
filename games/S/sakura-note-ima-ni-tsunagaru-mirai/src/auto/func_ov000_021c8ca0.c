#include "m2c.h"

void func_ov000_021c2e70();
void func_0206221c();
void func_ov000_021c2c3c();
extern M2C_UNK data_ov000_021d487c;

M2C_UNK **func_ov000_021c8ca0(M2C_UNK **arg0) {
    *arg0 = &data_ov000_021d487c;
    func_ov000_021c2e70(arg0);
    func_0206221c(arg0, 0);
    func_ov000_021c2c3c(arg0);
    return arg0;
}
