/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02204530();                          /* extern */
s32 func_ov001_02207030();                  /* extern */
s32 func_ov001_02215098();                  /* extern */
M2C_UNK func_ov001_0221537c(); /* extern */
M2C_UNK func_ov001_02215468();                   /* extern */
extern s32 data_ov001_0221d878;

void func_ov001_0220446c(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov001_02215098(0, 0);
    temp_r4 = func_ov001_02207030(data_ov001_0221d878, arg0);
    func_ov001_0221537c(temp_r5, 0xD, 0x28, 0xE6, 0x70, 2, func_ov001_02204530(), temp_r4);
    func_ov001_02215468(temp_r5);
}
