/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202b8ec();                        /* extern */
M2C_UNK func_020392c8(); /* extern */
extern s32 data_0207c3dc;
extern s32 data_0207c3e0;
extern s32 data_0207c3e4;
extern s32 data_0207c3e8;

void func_02045c44(void *arg0) {
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = func_0202b8ec(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c3e8);
    func_020392c8(arg0, 0, 0xDA, 0x9C, 0xA, 0x33, 0x2D, temp_r4, func_0202b8ec(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c3e4),
                  1);
    temp_r7 = func_0202b8ec(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c3e0);
    func_020392c8(arg0, 1, 6, 0x9C, 0xA, 0x20, 0x20, temp_r7, func_0202b8ec(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c3dc), 1);
}
