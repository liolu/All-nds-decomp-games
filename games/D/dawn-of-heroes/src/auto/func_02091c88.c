/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020911b8();                                /* extern */
M2C_UNK func_0209289c();          /* extern */
M2C_UNK func_02092bfc();               /* extern */
extern s32 data_020a7698;

void func_02091c88(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_020911b8();
    if ((data_020a7698 != -1) && (arg2 > 0x1CU)) {
        func_0209289c(data_020a7698, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_02092bfc(arg0, temp_r2 + arg1, arg2);
}
