#include "m2c.h"

void func_02076f00();
void _ZN12Cls_0202cc0cD1Ev();
void _ZdlPv();
extern M2C_UNK data_021c28d8;
extern M2C_UNK data_ov001_021d0fe0;

M2C_UNK **func_ov001_021c2a38(M2C_UNK **arg0) {
    *arg0 = &data_ov001_021d0fe0;
    func_02076f00(&data_021c28d8, 0);
    _ZN12Cls_0202cc0cD1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
