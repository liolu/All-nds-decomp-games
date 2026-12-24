/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b40d4(...);                    
M2C_UNK func_020b785c(...);              
M2C_UNK func_020bcfa0(...); 
M2C_UNK func_ov083_02223828(...); 
s32 func_ov083_022239d4(...);                  
s32 func_ov083_022248d8(...);                  
M2C_UNK func_ov083_022248e0(...);              
M2C_UNK func_ov083_02224904(...);        
M2C_UNK func_ov083_0222498c(...);         
M2C_UNK func_ov083_022249cc(...);         
M2C_UNK func_ov083_02224a0c(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern s32 data_ov083_0222c9e4;
extern M2C_UNK data_ov083_0222cc28;
extern s32 data_ov083_0222cd04;
extern M2C_UNK data_ov083_0222cfb8;

void func_ov083_02224720(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    M2C_UNK *var_r7;
    M2C_UNK *var_r7_2;
    s32 *var_r6;
    s32 *var_r6_2;
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    var_r7 = (M2C_UNK *) (&data_ov083_0222cc28);
    var_r6 = (s32 *) (&data_ov083_0222c9e4);
    var_r4 = (s32) (0);
    do {
        func_020bcfa0(sp14, &data_021ebfe9, arg0 + 0x1CC, 0, 1, 0);
        func_020b785c(func_ov083_022239d4(arg0 + 0x1BC, var_r4), sp14);
        func_02016c74(sp14);
        func_020a3818(sp34, var_r7);
        func_020a6d30(func_ov083_022239d4(arg0 + 0x1BC, var_r4), sp34, 0, 0);
        func_020b40d4(func_ov083_022239d4(arg0 + 0x1BC, var_r4), *var_r6);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 2);
    sp8 = (s32) (arg0);
    var_r7_2 = (M2C_UNK *) (&data_ov083_0222cfb8);
    var_r6_2 = (s32 *) (&data_ov083_0222cd04);
    var_r4_2 = (s32) (0);
    sp8 = (s32) (arg0 + 0x1C);
    do {
        if (var_r4_2 < 5) {
            func_020a3818(sp28, var_r7_2);
            func_ov083_02223828(func_ov083_022248d8(sp8, var_r4_2), sp28, *var_r6_2, 0);
        } else {
            func_020a3818(sp1C, var_r7_2);
            func_ov083_02223828(func_ov083_022248d8(sp8, var_r4_2), sp1C, *var_r6_2, 1);
        }
        var_r4_2 += 1;
        var_r7_2 = (M2C_UNK *) ((s8 *) var_r7_2 + 0xC);
        var_r6_2 = (s32 *) ((s8 *) var_r6_2 + 4);
    } while (var_r4_2 < 8);
    func_ov083_022248e0(func_ov083_022248d8(arg0 + 0x1C, 0), arg0 + 0x1D4);
    func_ov083_022248e0(func_ov083_022248d8(arg0 + 0x1C, 1), arg0 + 0x1D4);
    func_ov083_022248e0(func_ov083_022248d8(arg0 + 0x1C, 2), 0);
    func_ov083_022248e0(func_ov083_022248d8(arg0 + 0x1C, 3), 0);
    func_ov083_022248e0(func_ov083_022248d8(arg0 + 0x1C, 4), arg0 + 0x1D4);
    func_ov083_022248e0(func_ov083_022248d8(arg0 + 0x1C, 5), arg0 + 0x1D4);
    func_ov083_022248e0(func_ov083_022248d8(arg0 + 0x1C, 6), 0);
    func_ov083_022248e0(func_ov083_022248d8(arg0 + 0x1C, 7), 0);
    func_020b400c(spC, &data_021ec67c);
    func_ov083_02224904(arg0 + 0x1D4, spC);
    func_020a2660(spC);
    func_ov083_0222498c(arg0 + 0x1D4, 0xA, 0x1E);
    func_ov083_022249cc(arg0 + 0x1D4, 0x3C, 0x5A);
    func_ov083_02224a0c(arg0 + 0x1D4);
}
}
