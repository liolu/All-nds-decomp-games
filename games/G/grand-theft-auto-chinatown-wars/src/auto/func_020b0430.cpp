/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a17e8(...); 
M2C_UNK func_020a1988(...);                         
s32 func_020a1a48(...);                                
M2C_UNK func_020a719c(...);              
s32 func_020a74d8(...);                       
M2C_UNK func_020a7d60(...);           
M2C_UNK func_020aa640(...);        
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020adae0(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020afa3c(...);                 
M2C_UNK func_020b1d8c(...);                 
M2C_UNK func_020b79c4(...);              
M2C_UNK func_020b7bc4(...);              
s32 func_020b7c48(...);                       
s32 func_020bfc3c(...);                       
M2C_UNK func_020c13d4(...);              
extern M2C_UNK data_021624c8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020b0430(s8 *arg0) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x72) != 0) {
        func_020adaa8(&data_021ec67c, 0, 0);
    }
    func_020b1d8c(arg0, 0);
    func_020a14b8(sp34);
    func_020a7d60(sp2C, arg0 + 0x48);
    func_02002008(sp28, 0xA);
    func_020aa640(sp3C, sp2C);
    func_020a1694(sp34, sp3C, sp28);
    func_020a17c8(sp2C);
    func_020a17e8(sp34, 0, 0, 0, 1, 0);
    func_020a1988(0);
    if (func_020a1a48() == 0) {
        func_020ada7c(&data_021ec67c, 1, 1);
    }
    func_020adae0(&data_021ec67c, 0);
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020c13d4(&data_021ebfe9, 0);
    }
    func_020afa3c(arg0, 0);
    func_020abcc4(sp20, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp20));
    func_02016c74(sp20);
    if (temp_r5 != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        func_020b7bc4(sp18, 0);
        func_02016c74(sp18);
        func_020abcc4(sp10, &data_021ec67c);
        func_020abcc4(sp8, &data_021ec67c);
        func_020b79c4(sp10, func_020b7c48(sp8));
        func_02016c74(sp8);
        func_02016c74(sp10);
    }
    func_020a719c(&data_021ec67c, 0);
    if (func_020a74d8(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_021624c8));
    func_02016c80(arg0 + 0x20);
    func_020a17c8(sp34);
}
}
