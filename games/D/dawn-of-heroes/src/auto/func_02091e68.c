/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02091388();                                /* extern */
M2C_UNK func_0209284c();          /* extern */
M2C_UNK func_02092c4c();               /* extern */
extern s32 data_020a7698;

void func_02091e68(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_02091388();
    if ((data_020a7698 != -1) && (arg2 > 0x30U)) {
        func_0209284c(data_020a7698, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_02092c4c(arg0, temp_r2 + arg1, arg2);
}
