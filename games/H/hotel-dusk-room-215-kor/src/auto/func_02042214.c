#include "m2c.h"

M2C_UNK func_0200a820(); /* extern */
s16 *func_0208f920();        /* extern */
u16 *func_0208f9c0();        /* extern */
M2C_UNK func_020bc904();                   /* extern */
M2C_UNK func_020bc91c();         /* extern */
M2C_UNK func_020bc928(); /* extern */
M2C_UNK func_020bc934(); /* extern */
extern M2C_UNK data_020ff08c;
extern M2C_UNK data_02107bac;

void func_02042214(void *arg0) {
    M2C_UNK sp0;
    s32 sp2C[4];
    s32 sp1C[4];
    s32 spC[4];
    s32 sp8[1];
    s16 *sp4;
    f32 temp_r0_2;
    f32 var_r6;
    s16 *temp_r0;
    s32 temp_r1;
    s32 var_r7;
    s32 var_r8;
    u16 *var_r11;
    u16 temp_r2;
    u16 var_r0;
    u8 temp_r9;
    u8 *var_r10;

    sp0 = arg0;
    if (M2C_FIELD(arg0, u16 *, 0x9E) == 0) {
        return;
    }
    var_r11 = func_0208f9c0(&data_02107bac, M2C_FIELD(sp0, s16 *, 0xC4), 0);
    if (var_r11 == 0) {
        return;
    }
    temp_r0 = func_0208f920(&data_02107bac, M2C_FIELD(sp0, s16 *, 0xC4), 0);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = (0.8f * ((f32) M2C_FIELD(sp0, u16 *, 0x9C) - 127.0f)) / 128.0f;
    var_r6    = temp_r0_2;
    if (temp_r0_2 < 0.0f) {
        var_r6 = 0.0f;
    }
    var_r7 = 0;
    do {
        temp_r2                 = *var_r11;
        var_r10                 = sp8;
        var_r8                  = 0;
        (*(u8 *) sp8)           = temp_r2 & 0x1F;
        M2C_FIELD(sp8, u8 *, 1) = ((s32) temp_r2 >> 5) & 0x1F;
        M2C_FIELD(sp8, u8 *, 2) = ((s32) temp_r2 >> 0xA) & 0x1F;
    loop_10:
        temp_r9 = *var_r10;
        var_r0  = (u16) (u32) ((f32) temp_r9 + ((f32) (0x1F - temp_r9) * var_r6));
        if ((u32) var_r0 > 0x1FU) {
            var_r0 = 0x1F;
        }
        var_r8 += 1;
        *var_r10 = (u8) var_r0;
        var_r10 += 1;
        if (var_r8 < 3) {
            goto loop_10;
        }
        var_r7 += 1;
        *sp4    = (*(u8 *) sp8) | (M2C_FIELD(sp8, u8 *, 1) << 5) | (M2C_FIELD(sp8, u8 *, 2) << 0xA);
        sp4     = (s16 *) ((s8 *) sp4 + 2);
        var_r11 = (u16 *) ((s8 *) var_r11 + 2);
    } while (var_r7 < 0x10);
    func_020bc904(sp2C);
    func_020bc904(sp1C);
    func_020bc904(spC);
    func_020bc928(sp2C, 0x1000, 0);
    temp_r1 = M2C_FIELD(sp0, s32 *, 0xD0);
    func_020bc91c(sp1C, temp_r1, temp_r1);
    func_020bc934(sp1C, sp2C, spC);
    func_0200a820(&data_020ff08c, 0, 3, spC);
}
