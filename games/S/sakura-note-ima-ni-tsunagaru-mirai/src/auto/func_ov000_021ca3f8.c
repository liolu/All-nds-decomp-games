#include "m2c.h"

void func_0206221c();
void func_020621d8();
void _ZdlPv();
extern M2C_UNK data_ov000_021d4bcc;

M2C_UNK **func_ov000_021ca3f8(M2C_UNK **arg0) {
    *arg0 = &data_ov000_021d4bcc;
    func_0206221c(arg0, 0);
    func_020621d8(arg0);
    _ZdlPv(arg0);
    return arg0;
}
