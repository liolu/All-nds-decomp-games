/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005aa0();                            /* extern */
M2C_UNK func_020350f4();                         /* extern */
extern s32 data_020e5a4c;
extern M2C_UNK data_0210ea70;

void func_02034d34(void) {
    if (data_020e5a4c != -1) {
        func_02005aa0();
    }
    func_020350f4(M2C_FIELD(&data_0210ea70, s32 *, 0x14));
    M2C_FIELD(&data_0210ea70, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_0210ea70, s32 *, 0x18) = 0;
    M2C_FIELD(&data_0210ea70, s32 *, 4)    = 0;
    M2C_FIELD(&data_0210ea70, s32 *, 0x14) = 0;
}
