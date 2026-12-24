/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a1a68(...);               
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7650(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bf39c(...);   
s32 func_ov075_02223238(...);                       
M2C_UNK func_ov075_02224160(...);                   
M2C_UNK func_ov075_02224200(...);                      
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02225ccc;
extern M2C_UNK data_ov075_02225cd8;
extern M2C_UNK data_ov075_02226308;
extern M2C_UNK data_ov075_02226310;
extern M2C_UNK data_ov075_02226318;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02224078(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_ov075_02224200();
    if (func_ov075_02223238(arg0 + 0x6C) != 0) {
        func_020a1a68(func_020a1988(0), 1, 0);
        func_020a3818(sp38, &data_ov075_02225ccc);
        func_020bf39c(&data_021ebfe9, sp38, 0);
        func_ov075_02224160(arg0);
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov075_02226318));
        func_020a3818(sp2C, &data_ov075_02225cd8);
        func_02001970(sp28, 0x2D000);
        func_020a7650(arg0 + 0x88, sp2C, sp28, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov075_02226310));
        func_020ace18(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_02226308));
        func_020b61e8(&data_021ebfe2, 5, sp10);
        func_02002a58(sp10);
    }
}
}
