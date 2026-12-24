/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013a4();                       /* extern */
M2C_UNK func_02001498();              /* extern */
extern M2C_UNK data_021eada0;
extern M2C_UNK data_027e0130;

void func_0201b2f0(s32 arg0, s32 arg1) {
    if (func_020013a4(&data_027e0130) != 0) {
        func_02001498(&data_027e0130, arg1);
        return;
    }
    func_02001498(&data_021eada0, arg1);
}
