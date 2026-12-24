/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...);         
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace18(...);        
s32 func_ov075_02223238(...);                       
M2C_UNK func_ov075_02223288(...);                   
M2C_UNK func_ov075_0222397c(...);                   
M2C_UNK func_ov075_02223a18(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02226094;
extern M2C_UNK data_ov075_02226388;
extern M2C_UNK data_ov075_02226390;
extern M2C_UNK data_ov075_02226398;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_022238b8(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov075_02223238(arg0 + 0x6C) != 0) {
        func_ov075_0222397c(arg0);
        func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov075_02226398));
        func_020ace18(&data_021ec67c, sp24);
        func_02002a58(sp24);
        func_02002008(sp20, 5);
        func_020a3818(sp2C, &data_ov075_02226094);
        func_020a1694(arg0 + 0x5C, sp2C, sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov075_02226390));
        func_020a7770(arg0 + 0x88, arg0 + 0x5C, sp18);
        func_02002a58(sp18);
        func_ov075_02223288(arg0 + 0x6C);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_02226388));
        func_ov075_02223a18(arg0 + 0x6C, sp10);
        func_02002a58(sp10);
    }
}
}
