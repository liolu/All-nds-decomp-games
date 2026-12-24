/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
s32 func_020ada1c(...);                       
M2C_UNK func_020adc10(...);        
M2C_UNK func_020adcd8(...);        
M2C_UNK func_ov066_0222657c(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov066_022276b8;
extern M2C_UNK data_ov066_022276c0;
extern M2C_UNK data_ov066_022276c8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02226df8(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov066_022276c8));
        func_020a75c0(&data_021ec67c, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov066_022276c0));
        func_020adc10(&data_021ec67c, sp8);
        func_02002a58(sp8);
        if (M2C_FIELD(arg0, s32 *, 0xA6C) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_022276b8));
            func_020adcd8(&data_021ec67c, sp0);
            func_02002a58(sp0);
        }
    } else if (func_020ada1c(&data_021ec67c) == 0) {
        func_ov066_0222657c(arg0);
    }
}
}
