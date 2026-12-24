/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022043f8();  /* extern */
s32 func_ov001_02204530();                          /* extern */
s32 func_ov001_02207040();        /* extern */
s32 func_ov001_02215098();                  /* extern */
M2C_UNK func_ov001_0221537c(); /* extern */
M2C_UNK func_ov001_02215468();                   /* extern */
extern M2C_UNK data_ov001_02219a10;
extern u8 data_ov001_0221d7ec;
extern s32 data_ov001_0221d878;
extern M2C_UNK func_02134820;

s32 func_ov001_02204314(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (data_ov001_0221d7ec != 0) {
        return 0;
    }
    func_ov001_022043f8(&data_ov001_02219a10, &func_02134820);
    *(s32 *) 0x04001010 = 0x01920000;
    temp_r4             = func_ov001_02215098(1, 0);
    temp_r5             = func_ov001_02207040(data_ov001_0221d878, arg0, arg1, arg2);
    func_ov001_0221537c(temp_r4, 0x14, 0, 0xD8, 0x40, 2, func_ov001_02204530(), temp_r5);
    func_ov001_02215468(temp_r4);
    data_ov001_0221d7ec = 1;
    return 1;
}
