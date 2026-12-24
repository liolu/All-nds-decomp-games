/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a841c(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020ab094(...);                  
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_02229f30(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov083_0222d6c0;
extern M2C_UNK data_ov083_0222d6c8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02229eac(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020ab094(&data_021ebfe3, 0x4EB) != 0) {
        func_020a841c(&data_021ec7a8);
        func_020a8454(&data_021ec7a8);
        func_ov083_02229f30(&data_ov000_02217fe0, 0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222d6c8));
        func_020b61e8(&data_021ebfe2, 0x3C, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d6c0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
