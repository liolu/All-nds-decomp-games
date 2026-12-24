#include "m2c.h"

M2C_UNK func_02002814(); /* extern */
s32 func_0202f318();                                /* extern */
M2C_UNK func_0202f324();                          /* extern */
M2C_UNK func_020844a4();                            /* extern */
extern M2C_UNK data_02108c50;

void func_0208440c(u32 arg0) {
    M2C_FIELD(&data_02108c50, s8 *, 0x1C)   = 0;
    M2C_FIELD(&data_02108c50, s8 *, 0x1D)   = 0;
    M2C_FIELD(&data_02108c50, s32 *, 0x30C) = (s32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) | 2);
    if (arg0 <= 3U) {
        func_02002814(0x04000050, 0, 0xC, 0, 0x10);
        if (func_0202f318() != 0) {
            func_0202f324(M2C_FIELD(&data_02108c50, u8 *, 0x2E4));
        }
    } else {
        func_02002814(0x04001050, 0, 0xC, 0, 0x10);
        if (func_0202f318() != 0) {
            func_0202f324(M2C_FIELD(&data_02108c50, u8 *, 0x2E9));
        }
    }
    func_020844a4();
}
