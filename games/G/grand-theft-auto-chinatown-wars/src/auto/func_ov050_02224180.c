/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov050_02224248();                          /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov050_0222a60c;
extern M2C_UNK data_ov050_0222a78c;

void func_ov050_02224180(s32 arg0, s32 arg1) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;

    temp_r6 = func_ov050_02224248();
    temp_r5 = arg1 * 0xC;
    func_020a3818(sp20, (s8 *) &data_ov050_0222a60c + temp_r5);
    func_020a3818(sp14, (s8 *) &data_ov050_0222a78c + temp_r5);
    if (temp_r6 != -1) {
        M2C_FIELD((arg0 + arg1), s8 *, 0x20)           = 1;
        M2C_FIELD((arg0 + (temp_r6 * 4)), s32 *, 0x94) = arg1;
        func_020bceb8(sp0, &data_021ebfe9, 1, 0);
        temp_r5_2 = arg0 + 0x54;
        temp_r4   = temp_r6 * 8;
        func_020abc28(temp_r5_2 + temp_r4, sp0);
        func_02016c68(sp0);
        M2C_FIELD((arg0 + temp_r6), s8 *, 0x49) = 0;
        M2C_FIELD((arg0 + temp_r6), s8 *, 0x41) = 0;
        func_020abd84(temp_r5_2 + temp_r4, sp20, 1);
        func_02001ff8(sp8, sp14);
        func_020a7564(temp_r5_2 + temp_r4, sp8);
        func_020ac720(temp_r5_2 + temp_r4, sp14, 0x100000);
        func_020abf64(temp_r5_2 + temp_r4, 0);
        func_020abf90(temp_r5_2 + temp_r4, 1);
        func_020aced0(temp_r5_2 + temp_r4);
        func_020acb28(temp_r5_2 + temp_r4, 1);
        func_020a6f74(temp_r5_2 + temp_r4, 1);
    }
}
