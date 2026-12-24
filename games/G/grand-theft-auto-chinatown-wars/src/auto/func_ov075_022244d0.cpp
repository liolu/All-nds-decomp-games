/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
s32 func_020a1a48(...);                                
M2C_UNK func_020a1a68(...);               
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace08(...);        
M2C_UNK func_020bf39c(...);   
M2C_UNK func_ov075_0222378c(...);                   
M2C_UNK func_ov075_02224478(...);        
M2C_UNK func_ov075_02224588(...);         
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02225ccc;
extern M2C_UNK data_ov075_02226298;
extern M2C_UNK data_ov075_022262a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_022244d0(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_020a1988(0);
    if (func_020a1a48() != 0) {
        func_020a1a68(func_020a1988(0), 0, 0);
    }
    func_020a3818(sp20, &data_ov075_02225ccc);
    func_020bf39c(&data_021ebfe9, sp20, 1);
    func_ov075_0222378c(arg0 + 0x6C);
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0x96, 1, 1, 1, 1);
    func_ov075_02224588(arg0 + 0x454, 0x4CE, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov075_022262a0));
    func_020ace08(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_02226298));
    func_ov075_02224478(arg0 + 0x6C, sp10);
    func_02002a58(sp10);
}
}
