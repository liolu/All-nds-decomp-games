/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
s32 func_0203607c();               /* extern */
s32 func_0204029c();                          /* extern */
M2C_UNK func_020409c0();            /* extern */
M2C_UNK func_ov001_02136c14();                      /* extern */
M2C_UNK func_ov001_02136df4();          /* extern */

s32 func_ov001_02142c18(void *arg0) {
    s32 temp_r5;

    temp_r5 = func_0204029c(M2C_FIELD(arg0, u8 *, 0xE), M2C_FIELD(arg0, u8 *, 0xF));
    if (func_0203607c(func_0201b55c(), 0x2004, 0x2005) != 0) {
        return 0;
    }
    if (func_0203607c(func_0201b55c(), 0x2007, 0x200F) != 0) {
        return 0;
    }
    func_020409c0(0, 2);
    func_ov001_02136c14();
    func_ov001_02136df4(temp_r5 + 0x8B0, 1);
    return 1;
}
