/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020545dc();
void func_02001498();
extern M2C_UNK data_027e0154;
extern M2C_UNK data_027e027c;

s32 func_ov180_022366e0(s32 arg0) {
    M2C_FIELD(&data_027e027c, s8 *, 3) = 0;
    func_020545dc(arg0);
    func_02001498((s32) &data_027e0154, arg0);
    return arg0;
}
