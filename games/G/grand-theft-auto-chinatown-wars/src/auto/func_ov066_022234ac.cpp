/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);              
M2C_UNK func_020b8bb8(...);              
s32 func_ov066_02223c50(...);                          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov066_02227a00;
extern M2C_UNK data_ov066_02227a08;
extern M2C_UNK data_ov066_02227a10;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_022234ac(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov066_02223c50() != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov066_02227a10));
        func_020ace18(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        if ((func_020a74d8(arg0 + 0x180) != 0) && (func_020a6f30(arg0 + 0x180) != 0)) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov066_02227a08));
            func_020b8bb8(arg0 + 0x180, sp8);
            func_02002a58(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227a00));
        func_020ace08(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
}
