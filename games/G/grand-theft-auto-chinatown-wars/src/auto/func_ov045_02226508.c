/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov045_02226524();
void func_ov045_02226544();
extern M2C_UNK data_ov045_02227208;

s32 func_ov045_02226508(s32 arg0) {
    func_ov045_02226524(arg0);
    *(M2C_UNK *) arg0 = &data_ov045_02227208;
    func_ov045_02226544(arg0 + 8);
    return arg0;
}
