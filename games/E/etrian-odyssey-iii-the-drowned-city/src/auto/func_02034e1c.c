/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005aa0();                            /* extern */
M2C_UNK func_0203526c();                         /* extern */
extern s32 data_020e5a4c;
extern M2C_UNK data_0210ea70;

void func_02034e1c(void) {
    if (data_020e5a4c != -1) {
        func_02005aa0();
    }
    func_0203526c(M2C_FIELD(&data_0210ea70, s32 *, 0xC));
    M2C_FIELD(&data_0210ea70, s32 *, 0xC) = 0;
    M2C_FIELD(&data_0210ea70, s32 *, 8)   = 0;
}
