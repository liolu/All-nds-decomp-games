/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201daa8();                                /* extern */
M2C_UNK func_020257a8(); /* extern */
M2C_UNK func_02025d0c();           /* extern */
extern s32 data_0203b684;

void func_0201e468(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_0201daa8();
    if ((data_0203b684 != -1) && (arg2 > 0x30U)) {
        func_020257a8(data_0203b684, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_02025d0c(arg0, temp_lr + arg1, arg2);
}
