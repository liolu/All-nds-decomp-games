/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54();
void func_ov001_02214a6c();
void func_ov001_0221653c();
extern M2C_UNK data_ov001_02219732;
extern M2C_UNK data_ov001_0221d92c;
extern M2C_UNK func_ov001_02211434;
void func_ov001_022113a8(s32 arg0) {
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r1;
    s32 var_r6;
    M2C_UNK *var_r4;
    s32 var_r5;
    s32 var_r6_2;
    sp0 = arg0;
    func_ov001_02214b54(*(*((s32 **) (((s8 *) (&data_ov001_0221d92c)) + 4))), 0, (s32) sp8, (s32) sp4);
    *((s32 *) sp8) = (temp_r1 = (*((s32 *) sp8)) + 8);
    if ((temp_r1 < 0x20) || (temp_r1 > 0x100)) {
        var_r6 = 0;
        var_r4 = &data_ov001_02219732;
        var_r5 = 0;
        do {
            func_ov001_02214a6c(*((s32 *) (((s8 *) (*((s32 **) (((s8 *) (&data_ov001_0221d92c)) + 4)))) + var_r5)), -1,
                                *((s32 *) sp8), (s32) (*((u16 *) (((s8 *) var_r4) + 2))));
            var_r6 += 1;
            var_r4 = (M2C_UNK *) (((s8 *) var_r4) + 4);
            var_r5 += 4;
        } while (var_r6 < 5);
        return;
    }
    *((s32 *) sp8) = 0x20;
    var_r6_2       = 0;
    do {
        func_ov001_02214a6c(
            *((s32 *) (((s8 *) (*((s32 **) (((s8 *) (&data_ov001_0221d92c)) + 4)))) + (var_r6_2 * 4))), -1, *((s32 *) sp8),
            (s32) (*((u16 *) (((s8 *) ((M2C_UNK *) (((s8 *) (&data_ov001_02219732)) + (var_r6_2 * 4)))) + 2))));
        var_r6_2 += 1;
    } while (var_r6_2 < 5);
    func_ov001_0221653c(sp0, (s32) (&func_ov001_02211434));
}
