/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54();
void func_ov001_02214a6c();
void func_ov001_0221653c();
extern M2C_UNK data_ov001_02219736;
extern M2C_UNK data_ov001_0221d92c;
extern M2C_UNK func_ov001_022114c0;

void func_ov001_02211434(s32 arg0) {
    s32 sp8;
    M2C_UNK sp4;
    s32 sp0;
    s32 var_r6;
    s32 var_r6_2;
    M2C_UNK *var_r4;
    M2C_UNK *var_r4_2;
    s32 temp_r1;
    s32 var_r5;
    s32 var_r5_2;

    sp0 = arg0;
    func_ov001_02214b54(M2C_FIELD(M2C_FIELD(&data_ov001_0221d92c, void **, 4), s32 *, 4), 0, (s32) &sp8, (s32) &sp4);
    temp_r1 = sp8 + 8;
    sp8     = temp_r1;
    if ((temp_r1 < 0x50) || (temp_r1 > 0x100)) {
        var_r4 = &data_ov001_02219736;
        var_r6 = 1;
        var_r5 = 4;
        do {
            func_ov001_02214a6c(*(s32 *) ((s8 *) M2C_FIELD(&data_ov001_0221d92c, void **, 4) + var_r5), -1, sp8,
                                (s32) M2C_FIELD(var_r4, u16 *, 2));
            var_r6 += 1;
            var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 4);
            var_r5 += 4;
        } while (var_r6 < 5);
        return;
    }
    var_r4_2 = &data_ov001_02219736;
    sp8      = 0x50;
    var_r6_2 = 1;
    var_r5_2 = 4;
    do {
        func_ov001_02214a6c(*(s32 *) ((s8 *) M2C_FIELD(&data_ov001_0221d92c, void **, 4) + var_r5_2), -1, sp8,
                            (s32) M2C_FIELD(var_r4_2, u16 *, 2));
        var_r6_2 += 1;
        var_r4_2 = (M2C_UNK *) ((s8 *) var_r4_2 + 4);
        var_r5_2 += 4;
    } while (var_r6_2 < 5);
    func_ov001_0221653c(sp0, (s32) &func_ov001_022114c0);
}
