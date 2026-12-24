/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ad6bc(...);                         
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dc50;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02227474(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad6bc(arg0 + 0x1C);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dc50));
    func_02001970(sp8, 0x4B000);
    func_020a7674(&data_021ec67c, arg0 + 0x28, sp8, sp0);
    func_02002a58(sp0);
}
}
