/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a8364(...); 
s32 func_ov076_022213fc(...);                          
M2C_UNK func_ov076_022214dc(...);        
s32 func_ov076_02223560(...);                    
M2C_UNK func_ov076_02224288(...);                
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov076_02226e88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_022243d4(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x228) = (s32) ((s32) (func_ov076_022213fc() + 0x96));
    func_ov076_022214dc(sp18, func_ov076_02223560(arg0 + 0x64C));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02226e88));
    func_020a75c0(sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp18);
    func_ov076_02224288(arg0);
}
}
