/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);            
M2C_UNK func_020a2a28(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6e68(...); 
M2C_UNK func_020a6f74(...);                 
M2C_UNK func_020a6fa0(...);                 
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020a6ff0(...);                      
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                       
s32 func_020a7508(...);                          
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020abe00(...);                 
M2C_UNK func_020abe24(...); 
M2C_UNK func_020abe58(...); 
M2C_UNK func_020abffc(...);       
M2C_UNK func_020ac030(...);              
M2C_UNK func_020ac084(...);                      
M2C_UNK func_020ac094(...);                 
M2C_UNK func_020ace88(...);                 
M2C_UNK func_020aced0(...);                      
M2C_UNK func_020ad208(...);                 
M2C_UNK func_020ad640(...);              
M2C_UNK func_020ad658(...);              
M2C_UNK func_020ad8b4(...);              
M2C_UNK func_020adabc(...);              
M2C_UNK func_020b7848(...);        
M2C_UNK func_020b785c(...);        
M2C_UNK func_020b7890(...);   
M2C_UNK func_020b7bc4(...);              
M2C_UNK func_020b8bfc(...);              
s32 func_ov063_0222663c(...);                 
s32 func_ov063_022266e4(...);                 
extern M2C_UNK data_021ec67c;

s32 func_ov063_0222a138(M2C_UNK *arg0) {
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 temp_r5;

    func_02001c44(sp88);
    func_020a2a28(sp50);
    if (func_ov063_022266e4(arg0) == 0) {
        func_02016c74(sp50);
        return (s32) (0);
    }
    if (func_ov063_0222663c(arg0) == 0) {
        func_02016c74(sp50);
        return (s32) (0);
    }
    if (func_020a7508((s8 *) arg0 + 0xC) != 0) {
        func_020a6ff0((s8 *) arg0 + 0xC);
    }
    func_020b7890(sp48, arg0, 0);
    temp_r5 = (s32) (func_020a2a14(sp48, &data_021ec67c));
    func_02016c68(sp48);
    if (temp_r5 != 0) {
        func_020a6cf8(sp7C, &data_021ec67c);
        func_020abe24(&data_021ec67c, sp7C, 1, 1);
        func_020b7848(sp40, arg0);
        func_020abe58(&data_021ec67c, sp40, 0, 0);
        func_02016c74(sp40);
    }
    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_020ac030(&data_021ec67c, 0);
    func_020abcc4(sp38, (s8 *) arg0 + 0xC);
    func_020b785c(sp50, sp38);
    func_02016c74(sp38);
    if (func_020a74d8(sp50) != 0) {
        func_02002008(sp2C, 0);
        func_02002008(sp30, -4);
        func_02002008(sp34, 0);
        func_02001c34(sp64, sp34, sp30, sp2C);
        func_020a6e68(sp70, sp50, sp64);
        func_02001c54(sp88, sp70);
        func_020abe24((s8 *) arg0 + 0xC, sp88, 1, 0);
    }
    if (func_020a7508((s8 *) arg0 + 0xC) != 0) {
        func_020a6ff0((s8 *) arg0 + 0xC);
    }
    func_020a6b2c(sp24, arg0);
    func_02002008(sp20, 0);
    func_02001970(sp1C, 0xFFFFE000);
    func_02001970(sp18, 0x1C00);
    func_02001c34(sp58, sp20, sp1C, sp18);
    func_020a6fc0((s8 *) arg0 + 0xC, sp24, sp58, 0);
    func_020a6bcc(sp24);
    func_020a6fa0((s8 *) arg0 + 0xC, 0);
    func_020ac084((s8 *) arg0 + 0xC);
    func_020abffc((s8 *) arg0 + 0xC, 0xE, -1, 1);
    func_020abe00((s8 *) arg0 + 0xC, 1);
    func_020ac094((s8 *) arg0 + 0xC, 5);
    func_020a7004((s8 *) arg0 + 0xC, 1, 1, 1, 1, 0, 1, 0, 0, 0);
    func_020aced0((s8 *) arg0 + 0xC);
    func_020ace88((s8 *) arg0 + 0xC, 0x12);
    func_020ad208((s8 *) arg0 + 0xC, 0x64);
    func_020a6f74((s8 *) arg0 + 0xC, 1);
    func_020ad640(arg0, 0x1F);
    func_020ad658(arg0, 0x10);
    func_020b7bc4(arg0, 1);
    func_020a7004(arg0, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020b8bfc(arg0, 1);
    func_020adabc(&data_021ec67c, 0);
    func_020ad8b4(&data_021ec67c, 0);
    func_02016c74(sp50);
    return (s32) (1);
}
}
