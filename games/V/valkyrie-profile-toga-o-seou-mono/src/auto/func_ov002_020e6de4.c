/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020cce4c();
s32 func_020210bc();
s32 func_02021108();
void func_02025898();
void func_0204e454();
M2C_UNK func_02021154();                  /* extern */
extern M2C_UNK data_020bcc00;

s32 func_ov002_020e6de4(s32 arg0) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    void *var_r4;
    s32 var_r0;
    void *temp_r5;

    var_r4 = arg0 + 0x9F8;
    var_r0 = 0;
loop_1:
    temp_r5 = M2C_FIELD(var_r4, void **, 0);
    if (temp_r5 != 0) {
        if ((M2C_FIELD(var_r4, u8 *, 0x14) & 1) &&
            (func_ov002_020cce4c(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), (s32) M2C_FIELD(temp_r5, u16 *, 0)) == 1)) {
            M2C_FIELD(var_r4, u8 *, 0x14) &= ~1;
        }
        if ((M2C_FIELD(var_r4, u8 *, 0x14) & 2) &&
            (func_ov002_020cce4c(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), (s32) M2C_FIELD(temp_r5, u16 *, 4)) == 1)) {
            M2C_FIELD(var_r4, u8 *, 0x14) &= ~2;
        }
        if ((M2C_FIELD(var_r4, u8 *, 0x14) & 4) &&
            (func_ov002_020cce4c(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), (s32) M2C_FIELD(temp_r5, u16 *, 8)) == 1)) {
            M2C_FIELD(var_r4, u8 *, 0x14) &= ~4;
        }
        if (M2C_FIELD(var_r4, u8 *, 0x14) == 0) {
            sp18 = 0;
            sp14 = 0;
            sp10 = 0;
            if (M2C_FIELD(temp_r5, u16 *, 0) != 0) {
                func_02021154(M2C_FIELD(var_r4, s32 *, 4), &sp18);
            }
            if (M2C_FIELD(temp_r5, u16 *, 4) != 0) {
                func_020210bc(M2C_FIELD(var_r4, s32 *, 8), &sp14);
            }
            if (M2C_FIELD(temp_r5, u16 *, 8) != 0) {
                func_02021108(M2C_FIELD(var_r4, s32 *, 0xC), &sp10);
            }
            func_02025898(M2C_FIELD(var_r4, s32 *, 0x10), sp18, sp14, sp10, 0, 0, (s32) M2C_FIELD(temp_r5, u16 *, 2),
                          (s32) M2C_FIELD(temp_r5, u16 *, 6));
            if (sp18 != 0) {
                func_0204e454(M2C_FIELD(var_r4, s32 *, 4));
            }
            if (sp14 != 0) {
                func_0204e454(M2C_FIELD(var_r4, s32 *, 8));
            }
            if (sp10 != 0) {
                func_0204e454(M2C_FIELD(var_r4, s32 *, 0xC));
            }
            if (M2C_FIELD(var_r4, s32 *, 0x10) == 2) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), void **, 0x18), s8 *, 0x80A) = 1;
            }
            M2C_FIELD(var_r4, void **, 0) = NULL;
        }
        return 1;
    }
    var_r0 += 1;
    var_r4 += 0x18;
    if (var_r0 >= 4) {
        return 0;
    }
    goto loop_1;
}
