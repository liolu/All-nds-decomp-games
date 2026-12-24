/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov075_0222299c(...);                   
M2C_UNK func_ov075_02223618(...);                   
M2C_UNK func_ov075_02223620(...);        
s32 func_ov075_02223654(...);                  
M2C_UNK func_ov075_0222365c(...); 
M2C_UNK func_ov075_02223868(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02226110;
extern M2C_UNK data_ov075_02226130;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02223550(s32 arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_ov075_02223618(arg0 + 0x6C);
    func_ov075_02223868(arg0);
    func_ov075_0222299c(arg0 + 0x454);
    func_020abcc4(sp2C, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp2C));
    func_02016c74(sp2C);
    if (temp_r5 != 0) {
        func_020abcc4(sp24, &data_021ec67c);
        func_020b8618(sp24, 0);
        func_02016c74(sp24);
    }
    func_ov075_02223620(sp1C, func_ov075_02223654(arg0 + 0x1C, 0));
    func_ov075_02223620(sp14, func_ov075_02223654(arg0 + 0x1C, 1));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov075_02226130));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov075_02226110));
    func_ov075_0222365c(arg0 + 0x3C4, sp1C, sp14, spC, sp4);
    func_02002a58(sp4);
    func_02002a58(spC);
    func_020b01b8(sp14);
    func_020b01b8(sp1C);
}
}
