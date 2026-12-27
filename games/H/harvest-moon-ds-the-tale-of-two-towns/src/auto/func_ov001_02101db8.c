/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a4d4();                    /* extern */
s32 func_0200a8b0();             /* extern */
M2C_UNK func_0201db48();       /* extern */
M2C_UNK func_0201e388();           /* extern */
extern s32 data_02035fd4;

void func_ov001_02101db8(void) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r5             = data_02035fd4;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | 0x700;
    temp_r0             = func_0200a8b0(temp_r5, 0xD8, &sp0);
    func_0201e388(temp_r0, 0x2000, sp0);
    func_0200a438(temp_r0);
    temp_r0_2 = func_0200a4d4(temp_r5, 0xD9);
    func_0201db48(temp_r0_2, 0x80, 0x80);
    func_0200a438(temp_r0_2);
}
