/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020ace18(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);                    
M2C_UNK func_020b884c(...);               
s32 func_ov060_022222d8(...);                          
M2C_UNK func_ov060_02223a6c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov060_02228f68;
extern M2C_UNK data_ov060_02228f70;
extern M2C_UNK data_ov060_02228f78;
extern M2C_UNK data_ov060_02228f80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02223a8c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r1;

    func_020b8618(arg0 + 0x30, 0);
    if (func_ov060_022222d8() != 0) {
        var_r1 = (s32) (1);
    } else {
        var_r1 = (s32) (2);
    }
    func_020b884c(arg0 + 0x30, var_r1, 0x2D);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov060_02228f80));
    func_020a75c0(arg0 + 0x30, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02228f78));
    func_020ace18(arg0 + 0x1C, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02228f70));
    func_020b61e8(&data_021ebfe2, 0x2D, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228f68));
    func_020a77b0(arg0 + 0x30, sp0);
    func_02002a58(sp0);
    func_ov060_02223a6c(arg0);
}
}
