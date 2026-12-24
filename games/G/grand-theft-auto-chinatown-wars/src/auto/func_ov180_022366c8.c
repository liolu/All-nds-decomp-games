/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020545dc();
extern M2C_UNK data_027e027c;

s32 func_ov180_022366c8(s32 arg0) {
    M2C_FIELD(&data_027e027c, s8 *, 3) = 0;
    func_020545dc(arg0);
    return arg0;
}
