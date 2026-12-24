/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020ace08(...);        
s32 func_ov070_022289ac(...);                       
s32 func_ov070_022289c8(...);                          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f328;
extern M2C_UNK data_ov070_0222f330;
extern M2C_UNK data_ov070_0222f338;
extern M2C_UNK data_ov070_0222f340;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_0222cec4(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov070_022289c8() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f340));
        func_020a75c0(arg0 + 0x7C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f338));
        func_020a77b0(arg0 + 0x7C, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f330));
        func_020ace08(&data_021ec67c, sp8);
        func_02002a58(sp8);
    }
    if (func_ov070_022289ac(arg0) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f328));
        func_020a75c0(arg0 + 0x84, sp0);
        func_02002a58(sp0);
    }
}
}
