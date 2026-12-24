/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200100c();                       /* extern */
M2C_UNK func_020013c4();              /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_027e0130;
extern M2C_UNK data_027e0154;

void func_0200490c(s32 arg0) {
    if ((func_0200100c(&data_027e0154) > (u32) (arg0 + 0x40)) && (M2C_FIELD(&data_021714a0, u8 *, 5) == 0)) {
        func_020013c4(&data_027e0154, arg0);
        return;
    }
    func_020013c4(&data_027e0130, arg0);
}
