/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020abf24(...);                             
M2C_UNK func_020abf34(...);                    
M2C_UNK func_020b61e8(...);   
s32 func_020b7be4(...);                             
M2C_UNK func_020b7cc0(...);                    
s32 func_ov063_0222663c(...);                       
M2C_UNK func_ov063_02226654(...);                   
s32 func_ov063_022266e4(...);                       
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222ef30;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_022265c0(s32 arg0) {
    s32 sp0[2];
    s32 var_r1;
    s32 var_r1_2;

    if (func_ov063_0222663c(arg0 + 0x1C) != 0) {
        var_r1 = (s32) (func_020b7be4(arg0 + 0x1C) - 5);
        if (var_r1 <= 0) {
            var_r1 = (s32) (0);
        }
        func_020b7cc0(arg0 + 0x1C, var_r1);
        func_ov063_02226654(arg0 + 0x1C);
    }
    if (func_ov063_022266e4(arg0 + 0x1C) != 0) {
        var_r1_2 = (s32) (func_020abf24(arg0 + 0x28) - 5);
        if (var_r1_2 <= 0) {
            var_r1_2 = (s32) (0);
        }
        func_020abf34(arg0 + 0x28, var_r1_2);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ef30));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
