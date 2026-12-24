/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
s32 func_020ac0cc(...);                  
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_0222ac3c(...);                   
M2C_UNK func_ov083_0222ac4c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222dce0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222abb4(s32 arg0) {
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1);
    func_ov083_0222ac3c(arg0 + 0x16E8);
    func_ov083_0222ac4c(arg0 + 0x31C);
    if (func_020ac0cc(&data_021ec67c, 1) != 3) {
        func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222dce0));
    func_020b61e8(&data_021ebfe2, 1, sp10);
    func_02002a58(sp10);
}
}
