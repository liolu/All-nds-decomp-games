/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02041278();                      /* extern */
M2C_UNK func_02041558();        /* extern */
M2C_UNK func_020461c8();                      /* extern */
M2C_UNK func_0206212c(); /* extern */
M2C_UNK func_02077ee8();                     /* extern */
M2C_UNK func_ov001_0215a754();              /* extern */

s32 func_02045b08(void *arg0, s32 arg1) {
    func_02041558(arg0, arg1, 0);
    if (M2C_FIELD(arg0, u8 *, 0x620) == 0) {
        func_02077ee8(M2C_FIELD(arg0, u8 *, 0x716), M2C_FIELD(arg0, u16 *, 0x6E0));
        func_0206212c(0xA, 0xA, 0, 0, 0, 0, 0, 0);
    } else {
        func_ov001_0215a754(M2C_FIELD(arg0, s32 *, 0x60C), M2C_FIELD(arg0, u16 *, 0x6E0));
    }
    func_020461c8(arg0);
    if (arg1 & 0x400) {
        M2C_FIELD(arg0, s16 *, 0x12A) = 0;
    } else if (arg1 & 0x800) {
        M2C_FIELD(arg0, s16 *, 0x12C) = 0;
    } else if (arg1 & 0x1000) {
        M2C_FIELD(arg0, s16 *, 0x12E) = 0;
    } else if (!(arg1 & 0x200)) {
        M2C_FIELD(arg0, s16 *, 0x128) = 0;
    }
    if (arg1 & 0xE) {
        func_02041278(arg0);
    }
    return 1;
}
