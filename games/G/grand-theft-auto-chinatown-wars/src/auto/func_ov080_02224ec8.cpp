/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6fc0(...);    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac300(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020ace88(...);                    
M2C_UNK func_020ad15c(...);               
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020ad218(...);                    
M2C_UNK func_020bceb8(...); 
s32 func_ov080_02223150(...);                  
M2C_UNK func_ov080_02225064(...);             
s32 func_ov080_02225080(...);            
extern M2C_UNK data_021ebfe9;

void func_ov080_02224ec8(s32 arg0) {
    s32 sp5C[6];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    sp18 = (s32) (arg0);
    func_ov080_02225064(sp5C);
    func_02001970(sp40, 0);
    func_02001970(sp3C, 0xFFFFEC00);
    func_02001970(sp38, 0x800);
    func_02001c34(sp50, sp40, sp3C, sp38);
    func_02001c54(func_ov080_02225080(sp5C, 0), sp50);
    func_02001970(sp34, 0);
    func_02001970(sp30, 0x1400);
    func_02001970(sp2C, 0x800);
    func_02001c34(sp44, sp34, sp30, sp2C);
    func_02001c54(func_ov080_02225080(sp5C, 1), sp44);
    var_r5 = (s32) (0);
    temp_r4 = (s32) (sp18 + 0x24);
    sp18 += 0x68;
loop_1:
    func_020bceb8(sp24, &data_021ebfe9, 8, 0);
    func_020abc28(func_ov080_02223150(temp_r4, var_r5), sp24);
    func_02016c68(sp24);
    func_020a6b2c(sp1C, sp18);
    temp_r6 = (s32) (func_ov080_02223150(temp_r4, var_r5));
    func_020a6fc0(temp_r6, sp1C, func_ov080_02225080(sp5C, var_r5), 1);
    func_020a6bcc(sp1C);
    func_020a7004(func_ov080_02223150(temp_r4, var_r5), 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a719c(func_ov080_02223150(temp_r4, var_r5), 0);
    func_020abffc(func_ov080_02223150(temp_r4, var_r5), 8, -1, 0);
    func_020ac300(func_ov080_02223150(temp_r4, var_r5), 0);
    func_020ac2f0(func_ov080_02223150(temp_r4, var_r5), 0x1E);
    func_020ad15c(func_ov080_02223150(temp_r4, var_r5), 0, 0xB);
    func_020ac40c(func_ov080_02223150(temp_r4, var_r5), 0);
    func_020ad218(func_ov080_02223150(temp_r4, var_r5), 0xA);
    func_020ad208(func_ov080_02223150(temp_r4, var_r5), 0x32);
    func_020ace88(func_ov080_02223150(temp_r4, var_r5), 0xD);
    func_020ace88(func_ov080_02223150(temp_r4, var_r5), 6);
    var_r5 += 1;
    if (var_r5 < 2) {
        goto loop_1;
    }
}
}
