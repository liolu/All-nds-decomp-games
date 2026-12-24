/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov069_02225efc();
void func_ov069_02225f1c();
extern M2C_UNK data_ov069_02227d5c;

s32 func_ov069_02225ee0(s32 arg0) {
    func_ov069_02225efc(arg0);
    *(M2C_UNK *) arg0 = &data_ov069_02227d5c;
    func_ov069_02225f1c(arg0 + 8);
    return arg0;
}
