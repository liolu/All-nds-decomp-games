/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov045_02224380();
void func_ov045_02224364();
void func_ov045_0222455c(s32 arg0) {
    s32 temp_r1;

    func_020af454(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x180);
    if (temp_r1 < 8) {
        func_ov045_02224364(func_ov045_02224380(arg0 + 0x5C, temp_r1));
        M2C_FIELD(arg0, s32 *, 0x180) = (s32) (M2C_FIELD(arg0, s32 *, 0x180) + 1);
    }
}
