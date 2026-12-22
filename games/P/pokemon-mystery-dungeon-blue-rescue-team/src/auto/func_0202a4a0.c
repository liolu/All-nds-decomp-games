/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0200cee4();             /* extern */
void *func_02010ea0();                              /* extern */
M2C_UNK func_02022170();                      /* extern */
void *func_02022188();              /* extern */
s32 func_02029ecc();          /* extern */
s32 func_0202a000();                                /* extern */
M2C_UNK func_02083b74();        /* extern */

s32 func_0202a4a0(s32 arg0) {
    s32 sp0;
    s32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    temp_r5                         = func_02022188(0x800, 5);
    sp0                             = 0x1F;
    M2C_FIELD(temp_r5, s32 *, 0x18) = arg0;
    temp_r0                         = func_02010ea0();
    M2C_FIELD(temp_r5, u8 *, 0x1C)  = (u8) M2C_FIELD(temp_r0, u8 *, 0);
    M2C_FIELD(temp_r5, u8 *, 0x1D)  = (u8) M2C_FIELD(temp_r0, u8 *, 1);
    M2C_FIELD(temp_r5, s32 *, 0x14) = 0x06061320;
    func_02083b74(temp_r5 + 4, func_0202a000(), 0x10);
    func_0200cee4(temp_r5 + 0x20, 0);
    temp_r4 = func_02029ecc(&sp0, temp_r5, 0x800);
    func_02022170(temp_r5);
    return temp_r4;
}
