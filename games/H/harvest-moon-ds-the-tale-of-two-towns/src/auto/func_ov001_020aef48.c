/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa30c();                 /* extern */
M2C_UNK func_01ffa55c();             /* extern */
M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a8b0();             /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
s32 func_0201d72c();                                /* extern */
M2C_UNK func_0201db48();           /* extern */
M2C_UNK func_0201dc08();           /* extern */
M2C_UNK func_0201dd80();           /* extern */
M2C_UNK func_0201e0e8();           /* extern */
M2C_UNK func_0201e468();           /* extern */
M2C_UNK func_020281e0();                    /* extern */
M2C_UNK func_ov001_02130798();               /* extern */
M2C_UNK func_ov001_02143334();                      /* extern */
s32 func_ov001_0214364c(); /* extern */
extern s32 data_02035fd4;
extern s32 data_02035fd8;
extern void *data_ov001_02171718;

void func_ov001_020aef48(void) {
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r4;
    s32 temp_r8;

    func_0200ae8c(0);
    func_ov001_02143334();
    func_ov001_02130798(0);
    temp_r4             = data_02035fd4;
    *(u16 *) 0x0400000E = (*(u16 *) 0x0400000E & 0x43) | 0x700;
    temp_r0             = func_0200a8b0(temp_r4, 0x91, &spC);
    func_020281e0(temp_r0, spC);
    func_0201e468(temp_r0, 0, spC);
    func_0200a438(temp_r0);
    temp_r0_2 = func_0200a8b0(temp_r4, 0x90, &spC);
    func_020281e0(temp_r0_2, spC);
    func_0201db48(temp_r0_2, 0x20, spC);
    func_0200a438(temp_r0_2);
    temp_r0_3 = func_0200a8b0(temp_r4, 0x94, &spC);
    func_020281e0(temp_r0_3, spC);
    func_0201e0e8(temp_r0_3, 0, spC);
    func_0200a438(temp_r0_3);
    M2C_FIELD(data_ov001_02171718, s32 *, 0x24) = func_ov001_0214364c(0, 8, 3, 0xC, 1, func_0201d72c());
    M2C_FIELD(data_ov001_02171718, s32 *, 0x28) = func_ov001_0214364c(0, 8, 5, 0x10, 1, func_0201d72c());
    M2C_FIELD(data_ov001_02171718, s32 *, 0x2C) = func_ov001_0214364c(0, 0xE, 8, 0xC, 1, func_0201d72c());
    M2C_FIELD(data_ov001_02171718, s32 *, 0x30) = func_ov001_0214364c(0, 0xE, 0xC, 0xC, 1, func_0201d72c());
    M2C_FIELD(data_ov001_02171718, s32 *, 0x34) = func_ov001_0214364c(0, 0xE, 0x10, 0xC, 1, func_0201d72c());
    func_0200afcc(1, 1);
    func_0200afcc(3, 1);
    func_0200afcc(4, 1);
    temp_r8   = data_02035fd8;
    temp_r0_4 = func_0200a8b0(temp_r8, 0x1E, &sp8);
    func_0201dd80(temp_r0_4, 0, sp8);
    func_0200a438(temp_r0_4);
    temp_r0_5 = func_0200a8b0(temp_r8, 0x1F, &sp8);
    func_0201dc08(temp_r0_5, 0, sp8);
    func_0200a438(temp_r0_5);
    if (M2C_FIELD(data_ov001_02171718, s32 *, 0x64) == 0) {
        M2C_FIELD(data_ov001_02171718, s32 *, 0x64) = func_0200a8b0(temp_r8, 0x20, &sp8);
        func_01ffa30c(data_ov001_02171718 + 0x38, M2C_FIELD(data_ov001_02171718, s32 *, 0x64));
        func_01ffa55c(data_ov001_02171718 + 0x38, 0);
    }
    func_0200ae8c(1);
}
