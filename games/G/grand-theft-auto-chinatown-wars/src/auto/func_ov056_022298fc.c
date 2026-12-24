/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov056_02229918();
void func_ov056_02229938();
extern M2C_UNK data_ov056_0222bf9c;

s32 func_ov056_022298fc(s32 arg0) {
    func_ov056_02229918(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222bf9c;
    func_ov056_02229938(arg0 + 8);
    return arg0;
}
