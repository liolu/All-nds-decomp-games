/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02020728();                      /* extern */
M2C_UNK func_02020738();            /* extern */
extern M2C_UNK data_02066cd0;

void func_02022290(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(&data_02066cd0, s32 *, 8) + (arg0 * 0x30);
    sp0     = arg3;
    func_02020728(temp_r5);
    if (arg1 != -1) {
        func_02020738(temp_r5, 0, arg1);
    }
    if (arg2 != -1) {
        func_02020738(temp_r5, 1, arg2);
    }
    if (sp0 != -1) {
        func_02020738(temp_r5, 2, sp0);
    }
    M2C_FIELD(temp_r5, s32 *, 0xC)  = arg4;
    M2C_FIELD(temp_r5, s32 *, 0x10) = arg5;
    M2C_FIELD(temp_r5, s32 *, 0x14) = arg6;
    M2C_FIELD(temp_r5, s32 *, 0x18) = arg7;
}
