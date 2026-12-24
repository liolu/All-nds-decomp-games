/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7848(...);              
s32 func_020bf5d8(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov075_02225ccc;
extern M2C_UNK data_ov075_02226320;
extern M2C_UNK data_ov075_02226328;
extern M2C_UNK data_ov075_02226330;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02223f68(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r5;

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov075_02226330));
    func_020b7848(sp14, arg0 + 0x88);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov075_02226328));
    func_020a3818(sp24, &data_ov075_02225ccc);
    if (func_020bf5d8(&data_021ebfe9, sp24, sp1C, sp14, spC) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02002a58(spC);
    func_02016c74(sp14);
    func_02002a58(sp1C);
    if (var_r5 != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov075_02226320));
        func_020b61e8(&data_021ebfe2, 1, sp4);
        func_02002a58(sp4);
    }
}
}
