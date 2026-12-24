/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);        
s32 func_020aa570(...);                             
M2C_UNK func_020ab644(...);              
M2C_UNK func_020ae544(...);   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b410c(...);                    
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7b9c(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216a9c;
extern M2C_UNK data_ov000_02216ac4;

void func_ov000_022065dc(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020b7b9c(arg0 + 0x1C, 1);
    func_020a2e2c(0, 0);
    func_020ab644(&data_021ebfe3, 1);
    if (func_020aa570(arg0 + 0x7C) != 0) {
        func_020b410c(arg0 + 0x1C, 0);
        ((VC0 *) (((s8 *) arg0 + 0x7C)))->v();
    }
    func_020a6b2c(sp10, arg0 + 0x1C);
    func_020a7514(&data_021ec67c, sp10);
    func_020a6bcc(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216ac4));
    func_020b61e8(&data_021ebfe2, 5, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216a9c));
    func_020ae544(&data_021ec67c, sp0, 1);
    func_02002a58(sp0);
}
}
