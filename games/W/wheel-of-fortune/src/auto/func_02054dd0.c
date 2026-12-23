/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020064d8();                         /* extern */
M2C_UNK func_02055960(); /* extern */
M2C_UNK func_02055a5c(); /* extern */

s32 func_02054dd0(s32 arg0) {
    s32 sp14;
    s32 sp10;
    M2C_UNK spC;
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;
    void *temp_r1;
    void *temp_r1_2;

    func_020064d8(arg0 + 0x34);
    temp_r1 = arg0 + 0x1C;
    sp14    = temp_r1 + 4;
    sp10    = M2C_FIELD(temp_r1, s32 *, 8);
    func_02055960(&spC, temp_r1, &sp10, &sp14);
    temp_r1_2 = arg0 + 0x10;
    sp8       = temp_r1_2 + 4;
    sp4       = M2C_FIELD(temp_r1_2, s32 *, 8);
    func_02055a5c(&sp0, temp_r1_2, &sp4, &sp8);
    return arg0;
}
