/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
M2C_UNK func_01ffa084();                    /* extern */
M2C_UNK func_02058cd0();       /* extern */
void *func_020591cc();        /* extern */
s32 func_02066088();                   /* extern */
s32 func_020661e8();                   /* extern */
s32 func_0206692c();               /* extern */
M2C_UNK func_0206ef68();                 /* extern */
M2C_UNK func_02071da8();                  /* extern */
M2C_UNK func_020ae1a4();              /* extern */
M2C_UNK func_020ae2bc();              /* extern */

void func_020aefdc(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r4;
    s32 temp_r5;
    u8 temp_r11;
    void *temp_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x658) != 0x2B) {
        return;
    }
    temp_r4  = func_02066088(M2C_FIELD(arg0, s32 *, 4), arg2, arg3);
    temp_r5  = func_020661e8(M2C_FIELD(arg0, s32 *, 4), arg2, arg3);
    temp_r11 = M2C_FIELD(arg1, u8 *, 0x133);
    func_02071da8(arg1, 0U);
    temp_r0 = func_020591cc(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg1, s32 *, 0x1C), 9);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 8)    = temp_r4;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = temp_r5;
        M2C_FIELD(temp_r0, s32 *, 0x28) = arg2;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = arg3;
        M2C_FIELD(temp_r0, s32 *, 0x20) = func_0206692c(0x49BB0, 0, temp_r5);
    }
    temp_r0_2 = func_01ff9220(temp_r4);
    sp0       = temp_r0_2;
    func_01ffa084(temp_r0_2, func_01ff9220(M2C_FIELD(arg1, s32 *, 8)));
    temp_r0_3 = func_01ff9220(temp_r5);
    sp4       = temp_r0_3;
    func_01ffa084(temp_r0_3, func_01ff9220(M2C_FIELD(arg1, s32 *, 0xC)));
    M2C_FIELD(arg1, s32 *, 8)    = temp_r4;
    M2C_FIELD(arg1, s32 *, 0xC)  = temp_r5;
    M2C_FIELD(arg1, s32 *, 0x28) = arg2;
    M2C_FIELD(arg1, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg1, s32 *, 0x20) = func_0206692c(0x49BB0, 0, temp_r5 + 1);
    func_02071da8(arg1, temp_r11);
    func_0206ef68(M2C_FIELD(arg0, void **, 0), M2C_FIELD(arg1, s32 *, 0x7C));
    temp_r0_4 = (M2C_FIELD(arg1, s32 *, 0x12C) * 0x14) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x688) + 0x1DC);
    M2C_FIELD(temp_r0_4, u8 *, 2) = (u8) ((M2C_FIELD(temp_r0_4, u8 *, 2) & ~7) | ((u8) arg2 & 7));
    M2C_FIELD(temp_r0_4, u8 *, 1) = (u8) ((M2C_FIELD(temp_r0_4, u8 *, 1) & ~0xC) | ((u32) ((u8) arg3 << 0x1E) >> 0x1C));
    if (M2C_FIELD(arg1, s32 *, 0x3C) == 0x2D) {
        func_020ae2bc(arg0, arg1);
        func_020ae1a4(arg0, arg1);
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != NULL) {
        func_02058cd0(temp_r0_5, arg2, arg3, temp_r0);
        return;
    }
    func_02058cd0(temp_r0_5, arg2, arg3, arg1);
}
