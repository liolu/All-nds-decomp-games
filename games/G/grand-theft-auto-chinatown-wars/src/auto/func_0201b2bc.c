/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200100c();                       /* extern */
M2C_UNK func_02001420();         /* extern */
extern M2C_UNK data_021eada0;
extern M2C_UNK data_027e0130;

void func_0201b2bc(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0200100c(&data_021eada0) < (u32) (arg1 + 0x40)) {
        func_02001420(&data_027e0130, arg1, arg2);
        return;
    }
    func_02001420(&data_021eada0, arg1, arg2);
}
