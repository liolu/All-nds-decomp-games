/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020785e0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s16 *sp8;
    s32 sp0;
    u16 temp_ip;
    u16 temp_lr;
    s32 sp4;
    u16 temp_r7_2;
    s32 temp_r8;
    u16 temp_r9;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r5;
    s32 var_r11;
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r6;

    var_r0 = arg0;
    if (arg2 >= 4) {
        var_r11 = 2;
    } else {
        var_r11 = 1;
    }
    if (arg3 >= 4) {
        sp0 = 2;
    } else {
        sp0 = 1;
    }
    spC = 0;
    sp4 = 0;
    do {
        var_r5 = (spC + sp0) << 8;
        var_r4 = 0;
    loop_8:
        sp8       = (s16 *) var_r0;
        temp_r7   = sp4 + var_r4;
        temp_lr   = *(u16 *) ((s8 *) arg1 + ((temp_r7 + var_r11) * 2));
        temp_ip   = ((u16 *) arg1)[temp_r7];
        temp_r9   = ((u16 *) arg1)[var_r5];
        temp_r8   = temp_r9 & 0x1F;
        temp_r7_2 = *(u16 *) ((s8 *) arg1 + ((var_r5 + var_r11) * 2));
        sp14      = temp_r8;
        sp10      = (temp_r7_2 & 0x1F) + (temp_r8 + ((temp_ip & 0x1F) + (temp_lr & 0x1F)));
        sp18      = ((s32) temp_r7_2 >> 0xA) & 0x1F;
        var_r0 += 2;
        var_r4 += arg2;
        *sp8 = (((s32) (sp18 + ((((s32) temp_r9 >> 0xA) & 0x1F) +
                                ((((s32) temp_ip >> 0xA) & 0x1F) + (((s32) temp_lr >> 0xA) & 0x1F)))) >>
                 2)
                << 0xA) |
               0x8000 |
               (((s32) ((((s32) temp_r7_2 >> 5) & 0x1F) +
                        ((((s32) temp_r9 >> 5) & 0x1F) + ((((s32) temp_ip >> 5) & 0x1F) + (((s32) temp_lr >> 5) & 0x1F)))) >>
                 2)
                << 5) |
               (sp10 >> 2);
        var_r5 += arg2;
        if (var_r4 < 0x100) {
            goto loop_8;
        }
        spC = spC + arg3;
        sp4 += arg3 << 8;
    } while (spC < 0xC0);
}
