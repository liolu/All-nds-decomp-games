/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7600(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020af480(...);       
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b8494(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_02228fc0;
extern M2C_UNK data_ov100_02228fc8;
extern M2C_UNK data_ov100_02228fd0;

void func_ov100_02224b0c(s8 *arg0) {
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        if (func_020a6f30(arg0 + 0x5C) != 0) {
            func_02002008(sp14, 1);
            func_020b8494(arg0 + 0x5C, 1, 0x21, sp14);
            func_020b7d30(arg0 + 0x5C, 0x78);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov100_02228fd0));
            func_02002008(sp10, 0x64);
            func_020a7600(arg0 + 0x5C, &data_021ec67c, sp10, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228fc8));
            func_020a75c0(arg0 + 0x5C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228fc0));
    }
}
}
