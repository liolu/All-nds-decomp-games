/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011350();                 /* extern */
M2C_UNK func_020207c8();                            /* extern */
M2C_UNK func_0212b0dc(); /* extern */
extern M2C_UNK func_0201101c;
extern M2C_UNK func_020110a0;

void *func_0201103c(void *arg0, s32 arg1) {
    void *temp_r3;
    void *temp_r6;

    func_020207c8();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0212b0dc(arg0 + 0x14, 0x21, 0x10, &func_0201101c, &func_020110a0);
    M2C_FIELD(arg0, s32 *, 0x224) = arg1;
    temp_r3                       = arg0 + 0x228;
    M2C_FIELD(arg0, s32 *, 0x228) = 0x7FFFFFFF;
    M2C_FIELD(temp_r3, s32 *, 4)  = 0;
    M2C_FIELD(temp_r3, s32 *, 8)  = 0;
    temp_r6                       = arg0 + 0x23C;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0x7FFFFFFF;
    M2C_FIELD(temp_r6, s32 *, 4)  = 0;
    M2C_FIELD(temp_r6, s32 *, 8)  = 0;
    func_02011350(arg0 + 0x250, arg1);
    return arg0;
}
