/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
s32 func_020abc5c(...);                             
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac968(...);         
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_ov073_02226904(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_022310d8;
extern M2C_UNK data_ov073_022310e0;
extern M2C_UNK data_ov073_022310e8;
extern M2C_UNK data_ov073_022310f0;

void func_ov073_02226810(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r1;

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        if (func_020abc5c(arg0 + 0x24) != 0) {
            var_r1 = (s32) (0xE39);
        } else {
            var_r1 = (s32) (0x71C);
        }
        func_020ac2f0(arg0 + 0x1C, var_r1);
        func_020b400c(sp18, arg0 + 0x24);
        func_020ac968(arg0 + 0x1C, sp18, 0x10D00000);
        func_020a2660(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_022310f0));
        func_020a75c0(arg0 + 0x24, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_022310e8));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x5A, 0xB4), sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_022310e0));
        func_ov073_02226904(arg0, sp0);
        func_02002a58(sp0);
        return;
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022310d8));
}
}
