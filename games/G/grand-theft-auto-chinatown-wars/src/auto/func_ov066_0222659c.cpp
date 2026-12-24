/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020adc10(...);        
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov066_022276d0;
extern M2C_UNK data_ov066_022276d8;
extern M2C_UNK data_ov066_022276e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_0222659c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov066_022276e0));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov066_022276d8));
    func_020a75c0(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_022276d0));
    func_020adc10(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
