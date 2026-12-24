/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);           
s32 func_ov072_022225b0(...);               
s8 *func_ov072_022225e0(...);               
s32 *func_ov072_022225e4(...);              
extern M2C_UNK data_ov072_02224480;

void func_ov072_0222283c(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r5;
    s8 *temp_r0;

    var_r5 = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x9C) = (s8) (0);
    do {
        *func_ov072_022225e4(arg0 + 0x54, var_r5) = -1;
        temp_r0 = (s8 *) (func_ov072_022225e0(arg0 + 0x9D, var_r5));
        var_r5 += 1;
        *temp_r0 = 0;
    } while (var_r5 < 2);
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
    temp_r4 = (s32) (temp_r1 * 0x55000);
    temp_r5 = (s32) (temp_r1 * 0x12000);
    func_02001970(sp14, temp_r5);
    func_02001970(sp10, temp_r4);
    func_02001970(spC, 0);
    func_02001c34(sp3C, sp14, sp10, spC);
    func_020a3818(sp48, (M2C_UNK *)((s8 *)&data_ov072_02224480 + (0xC * M2C_FIELD(arg0, s32 *, 0x5C))));
    temp_r6 = (s32) (func_ov072_022225b0(arg0 + 0x7C, 0));
    func_01ff91c0(sp54, sp48, sp3C);
    func_02001c54(temp_r6, sp54);
    func_02001970(sp8, temp_r5);
    func_02001970(sp4, temp_r4);
    func_02001970(sp0, 0);
    func_02001c34(sp18, sp8, sp4, sp0);
    func_020a3818(sp24, (M2C_UNK *)((s8 *)&data_ov072_02224480 + (0xC * M2C_FIELD(arg0, s32 *, 0x5C))));
    temp_r4_2 = (s32) (func_ov072_022225b0(arg0 + 0x7C, 1));
    func_020a2998(sp30, sp24, sp18);
    func_02001c54(temp_r4_2, sp30);
}
}
