#include "m2c.h"

s32 func_020f4738(void *, void *);                  /* extern */
extern s8 data_022c4e68;

s32 func_020f2f2c(void *arg0) {
    if (func_020f4738(arg0 + 0x14, M2C_FIELD(arg0, void **, 0)) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0xD0) != 0) {
            M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 4) == 1) {
            data_022c4e68 = 1;
        }
        return 1;
    }
    return 0;
}
