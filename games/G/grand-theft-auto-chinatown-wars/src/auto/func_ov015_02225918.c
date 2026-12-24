/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov015_02225934();
void func_ov015_02225954();
extern M2C_UNK data_ov015_02226ba0;

s32 func_ov015_02225918(s32 arg0) {
    func_ov015_02225934(arg0);
    *(M2C_UNK *) arg0 = &data_ov015_02226ba0;
    func_ov015_02225954(arg0 + 8);
    return arg0;
}
