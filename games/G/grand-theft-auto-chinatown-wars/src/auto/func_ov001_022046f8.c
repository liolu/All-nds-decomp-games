/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136d94();               /* extern */
s32 func_ov001_022043bc();                       /* extern */
s32 func_ov001_0221463c();             /* extern */
M2C_UNK func_ov001_022146e0();                   /* extern */
M2C_UNK func_ov001_022164d8(); /* extern */
extern M2C_UNK data_ov001_02219bf4;
extern s32 data_ov001_0221d834;
extern M2C_UNK func_ov001_02204760;

void func_ov001_022046f8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov001_0221463c(func_ov001_022043bc(*((M2C_UNK *) ((s8 *) &data_ov001_02219bf4 + (arg0 * 4)))), 0, 4);
    func_02136d94(temp_r0, data_ov001_0221d834, 0xC0);
    func_ov001_022146e0(temp_r0);
    func_ov001_022164d8(1, &func_ov001_02204760, 0, 0x78);
}
