/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a2d18(...);                   
s32 func_020a4714(...);                       
s32 func_020a471c(...);                       
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b1cb8(...);           
M2C_UNK func_020b1d8c(...);                 
M2C_UNK func_020b79c4(...);              
extern M2C_UNK data_02162280;
extern M2C_UNK data_02162288;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217d94;

void func_020b112c(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020b1d8c(arg0, 1);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020abcc4(sp10, &data_021ec67c);
    func_020b79c4(sp10, 0xD);
    func_02016c74(sp10);
    if (func_020aa570(arg0 + 0x50) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
    if (func_02016cd0(arg0 + 0x30) != 0) {
        func_02016c80(arg0 + 0x30);
    }
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        if ((func_020a471c(&data_ov000_02217d94) != 0) && (func_020a4714(&data_ov000_02217d94) != 0)) {
            func_020a2d18(&data_ov000_02217d94);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162288));
        func_020b1cb8(arg0, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_02162280));
}
}
