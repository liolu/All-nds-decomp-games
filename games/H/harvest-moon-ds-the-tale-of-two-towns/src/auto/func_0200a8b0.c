/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 *func_0200a3a8();                            /* extern */
M2C_UNK func_0200a460();                            /* extern */
M2C_UNK func_0200a4bc();                            /* extern */
M2C_UNK func_0201a8a4();           /* extern */
M2C_UNK func_0201a8f0();             /* extern */
M2C_UNK func_020281e0();                  /* extern */
extern s32 data_0203b298;

s32 *func_0200a8b0(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 *temp_r0;
    s32 temp_r0_2;

    func_0200a460();
    func_0201a8f0(data_0203b298, &sp8, 4);
    func_0201a8a4(data_0203b298, (arg1 * 8) + 4, 0);
    func_0201a8f0(data_0203b298, &sp4, 4);
    func_0201a8f0(data_0203b298, &sp0, 4);
    temp_r0_2 = sp0 & 3;
    if (temp_r0_2 != 0) {
        sp0 += 4 - temp_r0_2;
    }
    func_0201a8a4(data_0203b298, sp4 + ((sp8 * 8) + 4), 0);
    temp_r0 = func_0200a3a8(sp0);
    func_0201a8f0(data_0203b298, temp_r0, sp0);
    func_0200a4bc();
    func_020281e0(temp_r0, sp0);
    *arg2 = sp0;
    return temp_r0;
}
