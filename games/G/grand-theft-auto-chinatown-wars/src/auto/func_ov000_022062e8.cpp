/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a6e68(...); 
M2C_UNK func_020ab644(...);              
M2C_UNK func_020ac720(...);   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b410c(...);                 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov000_02205ca8(...);           
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216b04;

void func_ov000_022062e8(s8 *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_ov000_02205ca8(arg0, 0);
    func_020b410c(arg0 + 0x1C, 1);
    func_020a2e2c(0, 0);
    func_020ab644(&data_021ebfe3, 1);
    ((VC0 *) (((s8 *) arg0 + 0x88)))->v();
    func_02002008(sp8, 0);
    func_02002008(spC, -5);
    func_02002008(sp10, 0);
    func_02001c34(sp14, sp10, spC, sp8);
    func_020a6e68(sp20, arg0 + 0x1C, sp14);
    func_020ac720(&data_021ec67c, sp20, 0x20100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216b04));
    func_020b61e8(&data_021ebfe2, 0x46, sp0);
    func_02002a58(sp0);
}
}
