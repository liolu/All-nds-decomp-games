/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a76a8(...);              
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov077_022237e0(...);                   
M2C_UNK func_ov077_02223830(...);                   
s32 func_ov077_02223c54(...);                          
M2C_UNK func_ov077_02224150(...);                   
M2C_UNK func_ov077_022241c8(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_02226f68;
extern M2C_UNK data_ov077_02226f70;
extern M2C_UNK data_ov077_02226f78;
extern M2C_UNK data_ov077_02226f80;
extern M2C_UNK data_ov077_02226f88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02224054(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov077_02223c54() != 0) {
        func_ov077_02223830(arg0);
        func_ov077_022237e0(arg0);
        func_ov077_02224150(arg0 + 0x1FC);
        func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov077_02226f88));
        func_020b61e8(&data_021ebfe2, 0xD2, sp30);
        func_02002a58(sp30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov077_02226f80));
        func_ov077_022241c8(arg0 + 0x1FC, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov077_02226f78));
        func_020ace18(&data_021ec67c, sp20);
        func_02002a58(sp20);
        if (func_020a74d8(arg0 + 0x4C) != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov077_02226f70));
            func_020a76a8(arg0 + 0x4C, sp18);
            func_02002a58(sp18);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_02226f68));
            func_020a75c0(arg0 + 0x4C, sp10);
            func_02002a58(sp10);
        }
    }
}
}
