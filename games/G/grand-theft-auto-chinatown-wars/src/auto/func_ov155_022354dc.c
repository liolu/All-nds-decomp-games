/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
M2C_UNK func_0200c420();                    /* extern */
void *func_0201a6b8();                              /* extern */
M2C_UNK func_0201a81c();                            /* extern */
void *func_0201c2dc();                              /* extern */
M2C_UNK func_0201c51c();                            /* extern */
M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_0205ca48(); /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
void *func_0209cbac();                              /* extern */
M2C_UNK func_ov155_02235888();                /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021e1e1c;
extern M2C_UNK data_021eca10;
extern s32 data_027e02cc;

void func_ov155_022354dc(void *arg0) {
    s8 *base_0;
    s8 *base_1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r6;
    u32 var_r6_2;
    u8 temp_r0_4;
    void *temp_r0_5;

    func_02054648();
    if (M2C_FIELD(&data_021eca10, u8 *, 2) == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x3B0);
        if (temp_r1 >= 0) {
            temp_r0 = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x3A0);
            if (temp_r0 != 0) {
                func_0200c420(temp_r0, 1);
            }
        }
        M2C_FIELD(arg0, u32 *, 0x3B4) += 1;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x3B4) > 0xAU) {
            M2C_FIELD(arg0, s32 *, 0x3B0) += 1;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x3B0) >= 3) {
                M2C_FIELD(arg0, s32 *, 0x3B0) = -1;
                var_r6                        = 0;
                do {
                    temp_r0_2 = M2C_FIELD(((void *) ((s8 *) arg0 + var_r6 * 4)), s32 *, 0x3A0);
                    if (temp_r0_2 != 0) {
                        func_0200c420(temp_r0_2, 0);
                    }
                    var_r6 += 1;
                } while (var_r6 < 3U);
            }
            M2C_FIELD(arg0, u32 *, 0x3B4) = 0U;
        }
    } else {
        var_r6_2                      = 0;
        M2C_FIELD(arg0, u32 *, 0x3B4) = 0U;
        do {
            temp_r0_3 = M2C_FIELD(((void *) ((s8 *) arg0 + var_r6_2 * 4)), s32 *, 0x3A0);
            if (temp_r0_3 != 0) {
                func_0200c420(temp_r0_3, 0);
            }
            var_r6_2 += 1;
        } while (var_r6_2 < 3U);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x3B9) != 0) && ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0x3BC)) > 5U)) {
        func_0201c2dc();
        func_0201c51c();
        M2C_FIELD(arg0, u8 *, 0x3B8)  = 1U;
        M2C_FIELD(arg0, s32 *, 0x3BC) = (s32) data_027e02cc;
        M2C_FIELD(arg0, u8 *, 0x3B9)  = 0U;
    } else {
        temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x3B8);
        if ((temp_r0_4 != 0) && ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0x3BC)) > 0x2328U)) {
            if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
                func_0201a6b8();
                func_0201a81c();
            }
            func_0205d7c8(&data_021e1ae8);
            M2C_FIELD(arg0, u8 *, 0x3B8)       = 0U;
            M2C_FIELD(arg0, s32 *, 0x3BC)      = 0;
            M2C_FIELD(&data_021e1e1c, s8 *, 8) = 1;
            temp_r4                            = func_02004b54(func_02004b6c(), 0x1B7);
            func_0205ca48(&data_021e1ae8, 0, func_02004b54(func_02004b6c(), 0x1AD), temp_r4, 0, 0, 0);
            base_0                    = (s8 *) &data_021e1ae8;
            *(s32 *) (base_0 + 0x310) = 0;
            *(s32 *) (base_0 + 0x314) = 0;
        } else if ((temp_r0_4 != 0) && (M2C_FIELD(func_0209cbac(), u8 *, 0x17) == 0) &&
                   ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0x3BC)) > 0x5AU)) {
            temp_r0_5 = func_0201a6b8();
            if ((M2C_FIELD(temp_r0_5, u8 *, 0x10) != 0) && (M2C_FIELD(temp_r0_5, u8 *, 0x11) != 0) &&
                (M2C_FIELD(func_0201c2dc(), u8 *, 5) != 0) && (M2C_FIELD(func_0201c2dc(), u8 *, 0xE) == 0)) {
                func_0205d7c8(&data_021e1ae8);
                M2C_FIELD(arg0, u8 *, 0x3B8)       = 0U;
                M2C_FIELD(arg0, s32 *, 0x3BC)      = 0;
                M2C_FIELD(&data_021e1e1c, s8 *, 8) = 1;
                temp_r4_2                          = func_02004b54(func_02004b6c(), 0x2C0);
                func_0205ca48(&data_021e1ae8, 0, func_02004b54(func_02004b6c(), 0x1AD), temp_r4_2, 0, 0, 0);
                base_1                    = (s8 *) &data_021e1ae8;
                *(s32 *) (base_1 + 0x310) = 0;
                *(s32 *) (base_1 + 0x314) = 0;
            }
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x3C0) != 0) && ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0x3C4)) >= 0x5AU) &&
        (M2C_FIELD(&data_02178100, u8 *, 4) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x3C0) = 0U;
        if ((M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) && (M2C_FIELD(&data_021e1b3c, s32 *, 0x3C) == 4)) {
            func_0205d7c8(&data_021e1ae8);
        }
        func_ov155_02235888(arg0);
    }
}
