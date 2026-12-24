/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a1998(...);               
M2C_UNK func_020a1b58(...); 
M2C_UNK func_020a21a8(...);          
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020abf64(...);              
M2C_UNK func_020abf90(...);              
M2C_UNK func_020ac720(...);   
M2C_UNK func_020ad0d0(...);    
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020ade9c(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020c02d0(...);         
M2C_UNK func_ov087_02227788(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov087_0222ae78;
extern M2C_UNK data_ov087_0222ae9c;
extern M2C_UNK data_ov087_0222bcb0;

void func_ov087_02227610(s8 *arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r4;
    s32 temp_r4_2;

    func_020af454();
    if (func_020aa570(arg0 + 0x27D8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x27D8)))->v();
    }
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020ade9c(&data_021ec67c, 1);
    func_020abcc4(sp24, &data_021ec67c);
    temp_r4 = (s32) (func_020a74d8(sp24));
    func_02016c74(sp24);
    if (temp_r4 != 0) {
        func_020ad0d0(&data_021ec67c, 0, 0, 0);
    } else {
        func_020abf64(&data_021ec67c, 0);
        func_020abf90(&data_021ec67c, 1);
        func_020a3818(sp74, &data_ov087_0222ae9c);
        func_020ac720(&data_021ec67c, sp74, 0x100000);
    }
    func_020a1998(func_020a1988(0), 1, 0);
    func_020a21a8(func_020a1988(0), 0x1E, 1, 0);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001970(sp14, 0xFFFFE19A);
    func_02001c34(sp2C, sp14, sp10, spC);
    func_020a3818(sp38, &data_ov087_0222ae78);
    func_02002008(sp18, 0x1E);
    func_02002008(sp1C, 0);
    func_02002008(sp20, -0xF);
    func_02001c34(sp50, sp20, sp1C, sp18);
    func_020a3818(sp5C, &data_ov087_0222ae78);
    temp_r4_2 = (s32) (func_020a1988(0));
    func_01ff91c0(sp68, sp5C, sp50);
    func_01ff91c0(sp44, sp38, sp2C);
    func_020a1b58(temp_r4_2, sp68, sp44, 0x1E, 0);
    func_ov087_02227788(&data_ov000_02219fc8, 1);
    func_020c02d0(&data_021ebfe9, 0xB, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov087_0222bcb0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp4);
    func_02002a58(sp4);
}
}
