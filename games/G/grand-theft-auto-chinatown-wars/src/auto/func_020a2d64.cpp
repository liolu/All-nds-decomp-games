/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
s32 func_020a22fc(...);                   
s32 func_020a2334(...);                   
M2C_UNK func_020a2d18(...);                      
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a2eb0(...);         
M2C_UNK func_020a841c(...);                   
s32 func_020aa570(...);                          
s32 func_020ada1c(...);                       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bfe4c(...);              
extern M2C_UNK data_02162070;
extern M2C_UNK data_021620f8;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020a2d64(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if ((func_020a22fc(func_020a1988(0), 1, 0) != 0) || (func_020a2334(func_020a1988(0), 1, 0) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_021620f8));
        func_020b61e8(&data_021ebfe2, 2, sp8);
        func_02002a58(sp8);
        return;
    }
    if (func_020ada1c(&data_021ec67c) != 0) {
        func_020a2d18(arg0);
        return;
    }
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020a2e2c(0, 0);
    func_020a841c(&data_021ec7a8);
    func_020bfe4c(&data_021ebfe9, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162070));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
