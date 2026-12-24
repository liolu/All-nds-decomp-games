/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0221497c();
void func_ov001_02214bac();
void func_ov001_02214b10();
void func_ov001_02214a6c();
void func_ov001_02214a0c();
void func_ov001_022119b0();
extern M2C_UNK data_ov001_02219714;
extern M2C_UNK data_ov001_02219723;
extern M2C_UNK data_ov001_02219732;
extern M2C_UNK data_ov001_0221d92c;
void func_ov001_0221167c(s32 arg0) {
    u8 *var_r7;
    s32 sp4;
    s32 sp0;
    M2C_UNK *var_r6;
    s32 *new_var;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;
    u8 *var_r5;
    sp0     = arg0;
    temp_r1 = arg0 * 5;
    var_r4  = 0;
    var_r7  = ((s8 *) (&data_ov001_02219714)) + temp_r1;
    var_r6  = &data_ov001_02219732;
    sp4     = 0;
    var_r5  = ((s8 *) (&data_ov001_02219723)) + temp_r1;
    do {
        func_ov001_02214bac(
            1, (s32) (*var_r7),
            func_ov001_0221497c(*((s32 *) (((s8 *) (*(new_var = (s32 *) (((s8 *) (&data_ov001_0221d92c)) + 4)))) + var_r4)),
                                0));
        func_ov001_02214b10(*((s32 *) (((s8 *) (*new_var)) + var_r4)), -1, 0);
        func_ov001_02214a6c(*((s32 *) (((s8 *) (*new_var)) + var_r4)), -1, (s32) (*((u16 *) (((s8 *) var_r6) + 0))),
                            (s32) (*((u16 *) (((s8 *) var_r6) + 2))));
        func_ov001_02214a0c(*((s32 *) (((s8 *) (*new_var)) + var_r4)), -1, 0, (s32) (*var_r5));
        var_r4 += 8;
        temp_r0 = sp4;
        temp_r0 = temp_r0 + 2;
        var_r7 += 2;
        var_r6 = (M2C_UNK *) (((s8 *) var_r6) + 8);
        var_r5 += 2;
        sp4 = temp_r0;
    } while (temp_r0 < 5);
    func_ov001_022119b0(sp0);
}
