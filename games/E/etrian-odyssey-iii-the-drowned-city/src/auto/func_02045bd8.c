/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02041278();                      /* extern */
M2C_UNK func_020415bc();        /* extern */
M2C_UNK func_020461c8();                      /* extern */
M2C_UNK func_020775b0();                 /* extern */
M2C_UNK func_02077ee8();                     /* extern */
M2C_UNK func_ov001_0215a754();              /* extern */
M2C_UNK func_ov001_0215a864();                   /* extern */

s32 func_02045bd8(void *arg0, s32 arg1) {
    func_020415bc(arg0, arg1, 0);
    if (M2C_FIELD(arg0, u8 *, 0x620) == 0) {
        func_02077ee8(M2C_FIELD(arg0, u8 *, 0x716), M2C_FIELD(arg0, u16 *, 0x6E0));
        if (arg1 & 1) {
            func_020775b0(M2C_FIELD(arg0, u8 *, 0x716), 4);
        }
    } else {
        func_ov001_0215a864(M2C_FIELD(arg0, s32 *, 0x60C));
        func_ov001_0215a754(M2C_FIELD(arg0, s32 *, 0x60C), M2C_FIELD(arg0, u16 *, 0x6E0));
    }
    func_020461c8(arg0);
    if (arg1 & 0xE) {
        func_02041278(arg0);
    }
    return 1;
}
