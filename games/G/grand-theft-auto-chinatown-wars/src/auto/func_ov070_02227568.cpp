/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8108(...); 
M2C_UNK func_020aa740(...);                   
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020ad640(...);                    
M2C_UNK func_020af480(...);          
M2C_UNK func_020b8618(...);                    
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f4b0;

void func_ov070_02227568(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];

    func_020ad640(arg0 + 0x7C, 0x1F);
    func_020b8618(arg0 + 0x7C, 1);
    func_020a80cc(&data_021ec7a8, 1);
    func_020aa740(sp8);
    func_020a6cf8(sp14, arg0 + 0x7C);
    func_020a8108(&data_021ec7a8, sp14, 1, 0x4D0, 9, sp8);
    func_020aa800(sp8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f4b0));
}
}
