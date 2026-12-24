/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
u32 func_020b7774();                        /* extern */
s32 func_020b780c();                             /* extern */
void *func_ov089_02224224();             /* extern */
void *func_ov089_0222422c();             /* extern */
M2C_UNK func_ov089_02226f04(); /* extern */
M2C_UNK func_ov089_02226f50(); /* extern */
extern M2C_UNK data_ov089_022290cc;
extern M2C_UNK data_ov089_022290d8;
extern M2C_UNK data_ov089_02229150;
extern s32 data_ov089_02229268;
extern s32 data_ov089_02229324;
extern M2C_UNK data_ov089_02229490;
extern M2C_UNK data_ov089_022294cc;
extern M2C_UNK data_ov089_02229fc0;

void func_ov089_02226d58(void *arg0) {
    M2C_UNK sp0;
    M2C_UNK sp4;
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    M2C_UNK *var_r6;
    M2C_UNK *var_r6_2;
    s32 *var_r5;
    s32 *var_r5_2;
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r0;
    void *temp_r0_2;

    var_r4                        = 0;
    M2C_FIELD(arg0, s32 *, 0x524) = 0;
    sp0                           = arg0;
    var_r6                        = &data_ov089_02229490;
    var_r5                        = &data_ov089_02229268;
    sp0                           = arg0 + 0x1C;
    do {
        func_020a3818(sp74, var_r6);
        func_ov089_02226f04(func_ov089_0222422c(sp0, var_r4), 0xC, sp74, *var_r5);
        func_020a3818(sp68, &data_ov089_022290cc);
        func_ov089_02226f50(func_ov089_0222422c(sp0, var_r4), sp68, 0x78);
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r5 = (s32 *) ((s8 *) var_r5 + 4);
    } while (var_r4 < 5);
    var_r6_2 = &data_ov089_022294cc;
    var_r5_2 = &data_ov089_02229324;
    var_r4_2 = 0;
    do {
        temp_r0 = func_020b7774(0, 4);
        switch (temp_r0) {
            case 0:
                func_020a3818(sp5C, var_r6_2);
                func_ov089_02226f04(func_ov089_02224224(arg0 + 0x1E8, var_r4_2), 1, sp5C, *var_r5_2);
                break;
            case 1:
                func_020a3818(sp50, var_r6_2);
                func_ov089_02226f04(func_ov089_02224224(arg0 + 0x1E8, var_r4_2), 0xD, sp50, *var_r5_2);
                break;
            case 2:
                func_020a3818(sp44, var_r6_2);
                func_ov089_02226f04(func_ov089_02224224(arg0 + 0x1E8, var_r4_2), 2, sp44, *var_r5_2);
                break;
            case 3:
                func_020a3818(sp38, var_r6_2);
                func_ov089_02226f04(func_ov089_02224224(arg0 + 0x1E8, var_r4_2), 0x13, sp38, *var_r5_2);
                break;
        }
        func_02002008(sp8, 0);
        func_02002008(spC, 0);
        func_02002008(sp10, 0);
        func_02001c34(sp2C, sp10, spC, sp8);
        temp_r0_2 = func_ov089_02224224(arg0 + 0x1E8, var_r4_2);
        sp4       = temp_r0_2;
        func_ov089_02226f50(temp_r0_2, sp2C, func_020b780c(0x1B));
        var_r4_2 += 1;
        var_r6_2 = (M2C_UNK *) ((s8 *) var_r6_2 + 0xC);
        var_r5_2 = (s32 *) ((s8 *) var_r5_2 + 4);
    } while (var_r4_2 < 7);
    func_020a3818(sp20, &data_ov089_022290d8);
    func_ov089_02226f04(arg0 + 0x46C, 0x28, sp20, 0xB4);
    func_020a3818(sp14, &data_ov089_02229150);
    func_ov089_02226f04(arg0 + 0x4C8, 0x42, sp14, 0xB4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229fc0));
}
