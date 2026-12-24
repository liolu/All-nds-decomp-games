/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_0222339c;
extern M2C_UNK data_ov061_022236d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov061_0222115c(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov061_022236d8));
    func_020a3818(spC, &data_ov061_0222339c);
    func_02001970(sp8, 0x23000);
    func_020a7674(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
}
}
