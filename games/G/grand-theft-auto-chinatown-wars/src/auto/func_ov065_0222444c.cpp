/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a1684(...);                    
M2C_UNK func_020a17e8(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a6f74(...);                    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
s32 func_020aa570(...);                             
M2C_UNK func_020ad658(...);                    
M2C_UNK func_020b40d4(...);                    
M2C_UNK func_020b785c(...);              
M2C_UNK func_020b7b9c(...);                    
M2C_UNK func_020bcfa0(...); 
s32 func_ov065_022226fc(...);                  
M2C_UNK func_ov065_02224574(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov065_022255e4;
extern M2C_UNK data_ov065_022255f0;
extern s32 data_ov065_0222565c;
extern M2C_UNK data_ov065_02225738;

void func_ov065_0222444c(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 temp_r4;
    s32 var_r5;

    sp18 = (s32) (arg0);
    func_020a3818(sp30, &data_ov065_022255f0);
    func_020a3818(sp3C, &data_ov065_022255e4);
    func_ov065_02224574(sp18 + 0x2C, sp3C, sp30);
    if (func_020aa570(sp18 + 0x2C) != 0) {
        func_020a17e8(sp18 + 0x2C, 1, 0, 0, 0, 0);
        func_020a1684(sp18 + 0x2C, 0);
    }
    var_r7 = (M2C_UNK *) (&data_ov065_02225738);
    var_r6 = (s32 *) (&data_ov065_0222565c);
    var_r5 = (s32) (0);
    temp_r4 = (s32) (sp18 + 0x34);
    do {
        func_020bcfa0(sp1C, &data_021ebfe9, sp18 + 0x8E4, 0, 1, 0);
        func_020b785c(func_ov065_022226fc(temp_r4, var_r5), sp1C);
        func_02016c74(sp1C);
        func_020a3818(sp24, var_r7);
        func_020a6d30(func_ov065_022226fc(temp_r4, var_r5), sp24, 1, 0);
        func_020b40d4(func_ov065_022226fc(temp_r4, var_r5), *var_r6);
        func_020a71f4(func_ov065_022226fc(temp_r4, var_r5), 0);
        func_020b7b9c(func_ov065_022226fc(temp_r4, var_r5), 1);
        func_020a7004(func_ov065_022226fc(temp_r4, var_r5), 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020ad658(func_ov065_022226fc(temp_r4, var_r5), 0x1F);
        func_020a6f74(func_ov065_022226fc(temp_r4, var_r5), 1);
        var_r5 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r5 < 3);
}
}
