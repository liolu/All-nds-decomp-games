/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */
s32 func_02003640();                                /* extern */
M2C_UNK func_ov001_0206d33c();          /* extern */
M2C_UNK func_ov001_0206de6c();               /* extern */
M2C_UNK func_ov001_0206e3b8();      /* extern */
M2C_UNK func_ov001_020e2eb0();      /* extern */
s8 func_ov001_0211962c();             /* extern */
M2C_UNK func_ov001_0211e0d8();      /* extern */
extern M2C_UNK data_02052698;
extern u8 data_0205a798;

void func_ov001_0206e444(void *arg0) {
    M2C_UNK var_r0;
    u16 temp_r0;
    void **temp_r4;
    void *temp_r1;
    void *temp_r5;
    void *temp_r6;

    temp_r4 = M2C_FIELD(arg0, void ***, 0);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 2);
    temp_r5 = (M2C_UNK *) ((s8 *) &data_02052698 + (data_0205a798 << 7));
    temp_r6 = M2C_FIELD(temp_r4, void **, 0);
    if (temp_r0 != 0) {
        func_ov001_0206d33c(temp_r0, 0);
    }
    if (!(func_02003640() & 0x1F)) {
        M2C_FIELD(temp_r6, s8 *, 0x1C) = func_ov001_0211962c(temp_r6, temp_r5);
    }
    func_ov001_0206de6c(temp_r4);
    M2C_FIELD(temp_r4, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x1A) - 1);
    if ((M2C_FIELD(M2C_FIELD(temp_r4, void **, 0), u8 *, 0x34) == M2C_FIELD(temp_r5, u8 *, 0x34)) &&
        (func_02001058(M2C_FIELD(temp_r6, s32 *, 0) - M2C_FIELD(temp_r5, s32 *, 0)) < 0x2000) &&
        (func_02001058(M2C_FIELD(temp_r6, s32 *, 4) - M2C_FIELD(temp_r5, s32 *, 4)) < 0x1800)) {
        M2C_FIELD(temp_r4, u16 *, 0x1A) = 0U;
        if (((u32) (M2C_FIELD(temp_r4, s32 *, 0x30) * 2) >> 0x1F) == 0) {
            func_ov001_020e2eb0(temp_r4, 4);
        }
        if (((u32) (M2C_FIELD(temp_r4, s32 *, 0x30) * 2) >> 0x1F) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_ov001_0206e3b8(var_r0, temp_r4);
        M2C_FIELD(temp_r4, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x30) | 0x40000000);
        temp_r1                         = M2C_FIELD(temp_r4, void **, 0);
        func_ov001_0211e0d8(M2C_FIELD(temp_r1, u8 *, 0x61), M2C_FIELD(temp_r1, u8 *, 0x34), M2C_FIELD(temp_r6, s32 *, 0),
                            M2C_FIELD(temp_r6, s32 *, 4));
        M2C_FIELD(temp_r6, s8 *, 0x1C) = func_ov001_0211962c(temp_r6, temp_r5);
    }
    if (M2C_FIELD(temp_r4, u16 *, 0x1A) != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0), s16 *, 0x5C) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x1C)                         = 0;
    M2C_FIELD(temp_r4, u16 *, 0x1A)                        = (u16) ((func_02003640() & 7) + 5);
}
