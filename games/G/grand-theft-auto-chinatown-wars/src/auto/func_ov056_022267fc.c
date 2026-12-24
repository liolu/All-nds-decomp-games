/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov056_02224dd0(); /* extern */
M2C_UNK func_ov056_02226510();        /* extern */
s32 func_ov056_0222651c();                  /* extern */
M2C_UNK func_ov056_022268ec(); /* extern */
M2C_UNK func_ov056_02226a5c();   /* extern */
M2C_UNK func_ov056_02226bfc();        /* extern */
M2C_UNK func_ov056_02226c48();                   /* extern */
extern M2C_UNK data_021ec67c;
extern s32 data_ov056_0222b024;
extern s32 data_ov056_0222b200;
extern M2C_UNK data_ov056_0222b234;
extern M2C_UNK data_ov056_0222b290;
extern M2C_UNK data_ov056_0222b2c0;

void func_ov056_022267fc(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp20[5];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC;
    s32 temp_r7;
    s32 var_r4_2;
    s32 *var_r5_2;
    M2C_UNK *var_r6_2;
    s32 var_r7;

    spC    = arg0;
    var_r7 = 0;
    do {
        func_020a3818(sp34, ((M2C_UNK *) ((s8 *) &data_ov056_0222b2c0 + var_r7 * 0xC)));
        func_020a3818(sp40, ((M2C_UNK *) ((s8 *) &data_ov056_0222b290 + var_r7 * 0xC)));
        func_02001970(&sp20[1], 0x5000);
        func_02001970(sp20, 0x19000);
        func_ov056_022268ec(spC + 0x574, sp40, sp34, *((s32 *) ((s8 *) &data_ov056_0222b200 + var_r7 * 4)), 1, &sp20[1], sp20);
        var_r7 += 1;
    } while (var_r7 < 4);
    var_r6_2 = &data_ov056_0222b234;
    var_r5_2 = &data_ov056_0222b024;
    var_r4_2 = 0;
    temp_r7  = spC + 0x1C;
    do {
        func_020a3818(&sp20[2], var_r6_2);
        func_ov056_02226a5c(func_ov056_0222651c(temp_r7, var_r4_2), &sp20[2], *var_r5_2);
        func_ov056_02226510(sp18, func_ov056_0222651c(temp_r7, var_r4_2));
        func_ov056_02224dd0(spC + 0x574, sp18, 2, 1);
        func_02016c68(sp18);
        var_r4_2 += 1;
        var_r6_2 = (M2C_UNK *) ((s8 *) var_r6_2 + 0xC);
        var_r5_2 = (s32 *) ((s8 *) var_r5_2 + 4);
    } while (var_r4_2 < 2);
    func_020b400c(sp10, &data_021ec67c);
    func_ov056_02226bfc(spC + 0x574, sp10);
    func_020a2660(sp10);
    func_ov056_02226c48(spC + 0x574);
}
