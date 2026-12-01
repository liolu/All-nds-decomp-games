/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_ov123_0209d368();                        /* extern */
M2C_UNK func_ov123_020a29b4();                      /* extern */

s32 func_ov123_020a2a0c(s32 arg0, s32 arg1) {
    s32 var_r7;
    void *temp_r10;
    void *temp_r10_5;
    void *temp_r4;
    void *temp_r10_3;
    void *temp_r10_4;
    s32 temp_r4_3;
    s32 temp_r6;
    s32 temp_r5;
    void *temp_r10_6;
    void *temp_r10_2;
    s32 temp_r11;
    s32 temp_r4_2;

    if (func_ov123_0209d368() == NULL) {
        return 0;
    }
    temp_r11 = M2C_FIELD((func_ov123_0209d368() + (arg0 * 4)), s32 *, 0xF4);
    temp_r4  = func_ov123_0209d368();
    M2C_FIELD(temp_r4, s32 *, 0x2F0) =
        (s32) (M2C_FIELD(temp_r4, s32 *, 0x2F0) & ~(1 << M2C_FIELD((func_ov123_0209d368() + arg0), u8 *, 0x2D0)));
    func_ov123_020a29b4();
    if (arg0 < (s32) (arg1 - 1)) {
        temp_r6 = (arg1 - arg0) - 1;
        var_r7  = 0;
        if (temp_r6 > 0) {
            do {
                temp_r4_2 = arg0 + var_r7;
                temp_r5   = temp_r4_2 + 1;
                temp_r10  = func_ov123_0209d368();
                M2C_FIELD((temp_r10 + (temp_r4_2 * 4)), s32 *, 0x24) =
                    (s32) M2C_FIELD((func_ov123_0209d368() + (temp_r5 * 4)), s32 *, 0x24);
                temp_r10_2 = func_ov123_0209d368();
                M2C_FIELD((temp_r10_2 + (temp_r4_2 * 2)), u16 *, 0xA4) =
                    (u16) M2C_FIELD((func_ov123_0209d368() + (temp_r5 * 2)), u16 *, 0xA4);
                temp_r10_3 = func_ov123_0209d368();
                M2C_FIELD((temp_r10_3 + (temp_r4_2 * 4)), s32 *, 0xF4) =
                    (s32) M2C_FIELD((func_ov123_0209d368() + (temp_r5 * 4)), s32 *, 0xF4);
                temp_r10_4 = func_ov123_0209d368();
                M2C_FIELD((temp_r10_4 + (temp_r4_2 * 4)), s32 *, 0x210) =
                    (s32) M2C_FIELD((func_ov123_0209d368() + (temp_r5 * 4)), s32 *, 0x210);
                temp_r10_5 = func_ov123_0209d368();
                M2C_FIELD((temp_r10_5 + (temp_r4_2 * 2)), u16 *, 0x290) =
                    (u16) M2C_FIELD((func_ov123_0209d368() + (temp_r5 * 2)), u16 *, 0x290);
                temp_r10_6 = func_ov123_0209d368();
                M2C_FIELD((temp_r10_6 + temp_r4_2), u8 *, 0x2D0) =
                    (u8) M2C_FIELD((func_ov123_0209d368() + temp_r5), u8 *, 0x2D0);
                var_r7 += 1;
            } while (var_r7 < temp_r6);
        }
    }
    if (arg1 > 0) {
        temp_r4_3                                                          = arg1 - 1;
        M2C_FIELD((func_ov123_0209d368() + (temp_r4_3 * 4)), s32 *, 0x24)  = 0;
        M2C_FIELD((func_ov123_0209d368() + (temp_r4_3 * 2)), s16 *, 0xA4)  = 0;
        M2C_FIELD((func_ov123_0209d368() + (temp_r4_3 * 4)), s32 *, 0xF4)  = 0;
        M2C_FIELD((func_ov123_0209d368() + (temp_r4_3 * 4)), s32 *, 0x210) = 0;
        M2C_FIELD((func_ov123_0209d368() + (temp_r4_3 * 2)), s16 *, 0x290) = 0;
        M2C_FIELD((func_ov123_0209d368() + temp_r4_3), s8 *, 0x2D0)        = 0;
    }
    return temp_r11;
}
