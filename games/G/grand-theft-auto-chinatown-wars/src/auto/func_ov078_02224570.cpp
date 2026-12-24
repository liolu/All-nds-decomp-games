/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov078_0222450c(...);                   
s32 func_ov078_0222483c(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_02231828;
extern M2C_UNK data_ov078_02231830;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02224570(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov078_0222483c() != 0) {
        if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
            func_020b400c(sp10, arg0 + 0x3C);
            func_020ac968(arg0 + 0x1C, sp10, 0x03000000);
            func_020a2660(sp10);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_02231830));
            func_020a75c0(arg0 + 0x3C, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231828));
            func_020b61e8(&data_021ebfe2, 0x12C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov078_0222450c(arg0);
    }
}
}
