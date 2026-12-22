/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201066c();                       /* extern */
s32 func_020123cc();   /* extern */
M2C_UNK func_02018270();                /* extern */
extern M2C_UNK data_020e16a4;
extern M2C_UNK func_02016604;

void func_02016564(void) {
    func_02018270(0x80, func_0201066c(&func_02016604));
    func_02018270(0x1D, func_020123cc(&func_02016604, M2C_FIELD(&data_020e16a4, u16 *, 4), M2C_FIELD(&data_020e16a4, u16 *, 2),
                                      M2C_FIELD(&data_020e16a4, u16 *, 6), (s32) M2C_FIELD(&data_020e16a4, u16 *, 0)));
}
