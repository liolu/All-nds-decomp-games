/* compiler: dsi/1.2 */
#include "m2c.h"

s32 *func_0200a3a8();                            /* extern */
s32 func_0200aa08();                                /* extern */
M2C_UNK func_0201a8a4();           /* extern */
M2C_UNK func_0201a8f0();             /* extern */
M2C_UNK func_020281e0();                  /* extern */

s32 *func_ov001_0210bdc8(s32 arg0) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 *temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0200aa08();
    func_0201a8a4(temp_r0_2, 0, 0);
    func_0201a8f0(temp_r0_2, &sp8, 4);
    func_0201a8a4(temp_r0_2, (arg0 * 8) + 4, 0);
    func_0201a8f0(temp_r0_2, &sp4, 4);
    func_0201a8f0(temp_r0_2, &sp0, 4);
    func_0201a8a4(temp_r0_2, sp4 + ((sp8 * 8) + 4), 0);
    temp_r0 = func_0200a3a8(sp0);
    func_0201a8f0(temp_r0_2, temp_r0, sp0);
    func_020281e0(temp_r0, sp0);
    return temp_r0;
}
