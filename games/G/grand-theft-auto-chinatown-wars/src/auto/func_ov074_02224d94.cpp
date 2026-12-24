/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020ace18(...);              
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020ad640(...);                    
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7b9c(...);                    
M2C_UNK func_020b8ca4(...);                    
extern M2C_UNK data_ov074_0222eb90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02224d94(s32 arg0) {
    s32 sp18[2];

    func_020af454();
    func_020b7b9c(arg0 + 0x54, 0);
    func_020a7004(arg0 + 0x54, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x54, 1);
    func_020ad640(arg0 + 0x54, 0x18);
    func_020b8ca4(arg0 + 0x54, 1);
    func_020a719c(arg0 + 0x24, 1);
    func_020ad0d0(arg0 + 0x24, 0, 0, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222eb90));
    func_020ace18(arg0 + 0x24, sp18);
    func_02002a58(sp18);
}
}
