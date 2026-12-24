/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac058(...);         
s32 func_020ac0cc(...);                  
M2C_UNK func_020b1c70(...);         
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dca0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222a870(s32 arg0) {
    s32 sp0[2];

    if (func_020ac0cc(&data_021ec67c, 1) != 3) {
        func_020ac058(&data_021ec67c, 0, 0);
        func_020abffc(&data_021ec67c, 3, 1, 1);
    }
    if (func_020ac0cc(&data_021ec67c, 4) == 0x1D) {
        func_020abffc(&data_021ec67c, 8, 0x64, 0);
    }
    func_020ac058(&data_021ec67c, 1, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dca0));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
