/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK _s32_div_f(...);                       
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001960(...);        
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1590(...);            
s32 func_020a15a0(...);            
M2C_UNK func_020a1984(...);                   
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a72ac(...);              
s32 func_020a74d8(...);                       
s32 func_020a74f0(...);                       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov050_022243ec(...);           
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222accc;
extern M2C_UNK data_ov050_0222b798;

void func_ov050_0222426c(s8 *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0;
    s8 *var_r7;
    M2C_UNK *var_r4;
    s32 temp_r2;
    s32 var_r4_2;
    s32 var_r6;

    func_020af454();
    sp0 = (s32) (-1);
    func_020a1984(sp20);
    var_r6 = (s32) (0);
    var_r4 = (M2C_UNK *) (arg0 + 0x7C);
    var_r7 = (s8 *) ((s8 *) (arg0 + 0x104));
    do {
        if (func_020a74d8(var_r4) != 0) {
            if (M2C_FIELD((arg0 + var_r6), u8 *, 0x71) != 0) {
                if (func_020a74f0(var_r4) == 0) {
                    ((VC0 *) (var_r7))->v();
                    func_020a72ac(var_r4, 0);
                }
            } else if (func_020a74f0(var_r4) != 0) {
                M2C_FIELD((arg0 + var_r6), s8 *, 0x71) = (s8) (1);
            } else {
                func_020a6cf8(sp54, &data_021ec67c);
                func_020a6cf8(sp48, var_r4);
                func_020a2998(sp60, sp54, sp48);
                func_020a2990(sp1C, sp60);
                func_02001960(sp20, sp1C);
                func_02001970(sp18, 0x96000);
                if (func_020a1590(sp20, sp18) != 0) {
                    M2C_FIELD((arg0 + var_r6), s8 *, 0x71) = (s8) (1);
                }
            }
        } else {
            sp0 = (s32) (var_r6);
        }
        var_r6 += 1;
        var_r4 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r4 + 8));
        var_r7 += 8;
    } while (var_r6 < 8);
    if (sp0 != -1) {
        var_r4_2 = (s32) (0);
        do {
            temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x1C));
            if (M2C_FIELD((arg0 + temp_r2), u8 *, 0x21) == 0) {
                func_020a3818(sp24, (M2C_UNK *)((s8 *)&data_ov050_0222accc + (0xC * temp_r2)));
                func_020a6cf8(sp30, &data_021ec67c);
                func_020a2998(sp3C, sp30, sp24);
                func_020a2990(sp14, sp3C);
                func_02001960(sp20, sp14);
                func_02001970(sp10, 0x32000);
                if (func_020a1590(sp20, sp10) != 0) {
                    func_02001970(spC, 0x46000);
                    if (func_020a15a0(sp20, spC) != 0) {
                        func_ov050_022243ec(arg0, M2C_FIELD(arg0, s32 *, 0x1C));
                    }
                }
            }
            var_r4_2 += 1;
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1) % (s32) (0x50)));
        } while (var_r4_2 < 0xF);
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov050_0222b798));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
}
