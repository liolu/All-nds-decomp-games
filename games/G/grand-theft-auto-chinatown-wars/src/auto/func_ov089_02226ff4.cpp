/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a1664(...);                 
M2C_UNK func_020a1674(...);                 
s32 func_020a1988(...);                             
M2C_UNK func_020a1ef8(...);    
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6ff0(...);                   
s32 func_020a74d8(...);                          
s32 func_020a7508(...);                       
M2C_UNK func_020abd84(...);   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde58(...);         
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_020c0458(...);              
M2C_UNK func_ov089_0222227c(...);           
M2C_UNK func_ov089_022228e0(...);              
M2C_UNK func_ov089_022233e4(...);                
M2C_UNK func_ov089_02223748(...);                
M2C_UNK func_ov089_02223f54(...);           
M2C_UNK func_ov089_02225010(...);           
M2C_UNK func_ov089_022256fc(...);                
s32 func_ov089_0222575c(...);               
M2C_UNK func_ov089_02225764(...);              
s32 func_ov089_022257b8(...);               
M2C_UNK func_ov089_0222626c(...);                
M2C_UNK func_ov089_022262f0(...);                
M2C_UNK func_ov089_022263ac(...);                
M2C_UNK func_ov089_02226f68(...);                
M2C_UNK func_ov089_02227164(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov089_02226ff4(s8 *arg0, s32 arg1) {
    s32 spC[3];
    s32 sp4[2];
    s32 var_r5;
    s32 var_r5_2;

    func_020af454();
    func_ov089_022262f0(arg0);
    if (func_020a7508(&data_021ec67c) != 0) {
        func_ov089_022263ac(arg0);
        func_ov089_0222626c(arg0);
        func_020a6ff0(&data_021ec67c);
        func_020a6cf8(spC, &data_021ec67c);
        func_020abd84(&data_021ec67c, spC, 1);
        func_020a6b2c(sp4, &data_021ec67c);
        func_020a1ef8(func_020a1988(0), 3, sp4, 0xF);
        func_020a6bcc(sp4);
    }
    func_ov089_02226f68(arg0);
    func_ov089_02225010(arg0 + 0x2F8, arg1);
    func_ov089_0222227c(arg0 + 0x374, arg1);
    func_ov089_022233e4(arg0 + 0x6C4);
    func_ov089_02223748(arg0 + 0x78C);
    func_ov089_02223f54(arg0 + 0x7D8, 1);
    func_ov089_022256fc(arg0 + 0x828);
    if (func_020a74d8(arg0 + 0xD50) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xD50)))->v();
    }
    func_ov089_02227164(arg0 + 0x2CC);
    func_020a1674(arg0 + 0x2F0, 0);
    func_020a1664(arg0 + 0x2F0, 0);
    var_r5 = (s32) (0);
    do {
        func_ov089_022228e0(func_ov089_0222575c(arg0 + 0x410, var_r5), 0);
        var_r5 += 1;
    } while (var_r5 < 9);
    var_r5_2 = (s32) (0);
    do {
        func_ov089_02225764(func_ov089_022257b8(arg0 + 0x5E4, var_r5_2), arg1);
        var_r5_2 += 1;
    } while (var_r5_2 < 4);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020c0458(&data_021ebfe9, 1);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
}
