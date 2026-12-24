/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54();
void func_ov001_02214a6c();
void func_ov001_02216540();
void func_ov001_02214920();
s32 func_ov001_022157dc();
extern M2C_UNK data_ov001_02219732;
extern M2C_UNK data_ov001_0221d92c;
extern M2C_UNK data_ov001_0221d930;

void func_ov001_0221190c(s32 arg0) {
    s32 sp8;
    M2C_UNK sp4;
    s32 sp0;
    s32 var_r4_2;
    s32 var_r5_2;
    s32 var_r6;

    sp0 = arg0;
    func_ov001_02214b54(*M2C_FIELD(&data_ov001_0221d92c, s32 **, 4), 0, (s32) &sp8, (s32) &sp4);
    var_r6 = 0;
    sp8 -= 8;
    do {
        func_ov001_02214a6c(*(s32 *) ((s8 *) M2C_FIELD(&data_ov001_0221d92c, s32 **, 4) + var_r6 * 4), -1, sp8,
                            (s32) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_ov001_02219732 + var_r6 * 4)), u16 *, 2));
        var_r6 += 1;
    } while (var_r6 < 5);
    if ((sp8 <= 0x1D6) && (sp8 >= 0x100)) {
        func_ov001_02216540(0, sp0);
        var_r5_2 = 0;
        var_r4_2 = 0;
        do {
            func_ov001_02214920(*(s32 *) ((s8 *) M2C_FIELD(&data_ov001_0221d92c, s32 **, 4) + var_r4_2));
            var_r5_2 += 1;
            var_r4_2 += 4;
        } while (var_r5_2 < 5);
        func_ov001_022157dc((s32) &data_ov001_0221d930);
    }
}
