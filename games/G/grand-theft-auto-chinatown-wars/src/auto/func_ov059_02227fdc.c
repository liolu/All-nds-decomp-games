/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov059_02227ff8();
void func_ov059_02228018();
extern M2C_UNK data_ov059_02229d78;

s32 func_ov059_02227fdc(s32 arg0) {
    func_ov059_02227ff8(arg0);
    *(M2C_UNK *) arg0 = &data_ov059_02229d78;
    func_ov059_02228018(arg0 + 8);
    return arg0;
}
