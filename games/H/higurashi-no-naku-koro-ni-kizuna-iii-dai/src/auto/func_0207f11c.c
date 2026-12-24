#include "m2c.h"

s32 func_0200d86c();                                /* extern */
M2C_UNK func_0200da78(s32);                         /* extern */
extern u8 data_0210f2d4;
extern s8 data_0210f2e0;
extern s16 data_0210f334;
extern s16 data_0210f33c;

u8 func_0207f11c(void) {
    data_0210f334 = 0;
    data_0210f2d4 = 0;
    data_0210f33c = 0;
    data_0210f2e0 = 0;
    if (func_0200d86c() == 1) {
        data_0210f2d4 = 1;
        func_0200da78(0x0207F108);
    }
    return data_0210f2d4;
}
