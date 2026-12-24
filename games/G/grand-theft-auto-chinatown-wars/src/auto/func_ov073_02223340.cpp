/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);         
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7770(...);         
M2C_UNK func_020ac720(...);               
M2C_UNK func_020ac8d8(...);    
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02231440;
extern M2C_UNK data_ov073_02231448;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02223340(s32 arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020b400c(sp14, arg0 + 0x24);
        func_020ac8d8(arg0 + 0x1C, sp14, arg0 + 0x2C, 0x140000);
        func_020a2660(sp14);
    } else {
        func_020ac720(arg0 + 0x1C, arg0 + 0x2C, 0x20100000);
    }
    func_02001970(sp10, 0x1800);
    func_020a1694(arg0 + 0x3C, arg0 + 0x2C, sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02231448));
    func_020a7770(arg0 + 0x1C, arg0 + 0x3C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231440));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
