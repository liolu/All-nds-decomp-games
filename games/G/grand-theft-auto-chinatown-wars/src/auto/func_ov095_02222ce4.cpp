/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1590(...);                  
M2C_UNK func_020a29e0(...);           
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b61e8(...);   
s32 func_020be358(...);  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov095_02228f40;

void func_ov095_02222ce4(s8 *arg0) {
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    var_r4 = (s32) (1);
    func_02001970(sp10, 0xFFFEC000);
    if (func_020a1590(arg0 + 0x34, sp10) == 0) {
        func_02002008(spC, 5);
        if (func_020be358(&data_021ebfe9, arg0 + 0x2C, spC, 0) == 0) {
            var_r4 = (s32) (0);
        }
    }
    if (var_r4 != 0) {
        func_020af454(arg0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        return;
    }
    func_02001970(sp8, 0x800);
    func_020a29e0(arg0 + 0x34, sp8);
    func_020a6d30(arg0 + 0x1C, arg0 + 0x2C, 0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228f40));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
