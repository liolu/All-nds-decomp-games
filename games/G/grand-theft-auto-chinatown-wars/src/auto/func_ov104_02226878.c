/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov104_02225bf4();                       /* extern */
M2C_UNK func_ov104_022268ac();   /* extern */
M2C_UNK func_ov104_022269b8();                   /* extern */
M2C_UNK func_ov104_02226bb0();                   /* extern */
extern M2C_UNK data_ov104_0222b720;

void func_ov104_02226878(s32 arg0) {
    if (func_ov104_02225bf4(arg0 + 0x130) != 0) {
        func_ov104_022268ac(arg0 + 0x130, 0x22, &data_ov104_0222b720);
        func_ov104_022269b8(arg0);
        return;
    }
    func_ov104_02226bb0(arg0);
}
