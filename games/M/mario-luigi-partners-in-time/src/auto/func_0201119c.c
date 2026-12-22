/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02036988();     /* extern */

void func_0201119c(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x782) == 0) {
        func_02036988(0x04000050, M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s32 *, 0xF0), M2C_FIELD(arg0, s32 *, 0xF4),
                      M2C_FIELD(arg0, s32 *, 0xF8));
    } else {
        func_02036988(0x04001050, M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s32 *, 0xF0), M2C_FIELD(arg0, s32 *, 0xF4),
                      M2C_FIELD(arg0, s32 *, 0xF8));
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, u8 *, 0xFD)  = (u8) (M2C_FIELD(arg0, u8 *, 0xFD) & ~1);
}
