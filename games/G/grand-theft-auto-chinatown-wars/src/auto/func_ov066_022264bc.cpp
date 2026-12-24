/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a8384(...); 
s32 func_020a8474(...);                  
M2C_UNK func_020aaebc(...); 
M2C_UNK func_020adc10(...);        
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov066_022276e8;
extern M2C_UNK data_ov066_022276f0;
extern M2C_UNK data_ov066_02227ae8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_022264bc(s32 arg0) {
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 temp_r3;

    func_020aaebc(&data_021ebfe3, 0x3E5, sp44, sp40);
    temp_r3 = (s32) (func_020a8474(&data_021ec7a8, 0x3E5));
    (*(s32 *) sp3C) = 2 - (*(s32 *) sp44);
    func_020a8384(&data_021ec7a8, 0x389, sp3C, temp_r3, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov066_02227ae8));
    func_020b61e8(&data_021ebfe2, 0x96, sp34);
    func_02002a58(sp34);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov066_022276f0));
    func_020a75c0(&data_021ec67c, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov066_022276e8));
    func_020adc10(&data_021ec67c, sp24);
    func_02002a58(sp24);
}
}
