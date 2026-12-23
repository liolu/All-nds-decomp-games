/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200b3d4();                   /* extern */
M2C_UNK func_0200b83c();        /* extern */
M2C_UNK func_0200c500();           /* extern */
M2C_UNK func_0200c5c4();           /* extern */
M2C_UNK func_0200c688();           /* extern */
M2C_UNK func_0200cc4c(); /* extern */

void func_0200cb58(void *arg0, void *arg1) {
    M2C_UNK sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;

    M2C_FIELD(arg0, u8 *, 0x3C)  = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x3D)  = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0x3E)  = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x3F)  = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    func_0200c500(&sp14, arg0);
    func_0200c5c4(&spC, arg0);
    func_0200c688(&sp4, arg0);
    func_0200b83c(&sp18, &sp14);
    func_0200b83c(&sp10, &spC);
    func_0200b83c(&sp8, &sp4);
    func_0200cc4c(arg0, &sp18, &sp10, &sp8, (s32) M2C_FIELD(arg0, u8 *, 0x3C));
    func_0200b3d4(&sp4);
    func_0200b3d4(&spC);
    func_0200b3d4(&sp14);
}
