#include "m2c.h"

M2C_UNK func_020136b4();       /* extern */
s32 func_0203cf0c();                 /* extern */
M2C_UNK func_0203dc18();            /* extern */
extern void *data_0215de24;
extern u8 data_0225cca0;

s32 func_0203d01c(void) {
    if ((M2C_FIELD(data_0215de24, s32 *, 0xC) == 0) && ((u32) data_0225cca0 >= 0x11U) &&
        (func_0203cf0c(data_0215de24, 2) == 1)) {
        M2C_FIELD(data_0215de24, s16 *, 0x58) = 0xC;
        func_020136b4(0x8F, M2C_FIELD(data_0215de24, u8 *, 0x30), M2C_FIELD(data_0215de24, s32 *, 0),
                      M2C_FIELD(data_0215de24, s32 *, 4));
        func_0203dc18(0x29, 0);
        return 1;
    }
    return 0;
}
