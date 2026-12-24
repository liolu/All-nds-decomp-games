/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6d30(...); 
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a7514(...);        
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov076_022214dc(...);        
s32 func_ov076_02223560(...);                       
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov076_02226e60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_02224640(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020abcc4(sp18, &data_021ec67c);
    if ((func_020a74d8(sp18) != 0) && (func_020a6f30(sp18) != 0)) {
        func_020a6cf8(sp20, sp18);
        func_020a6d30(sp18, sp20, 1, 1);
        func_ov076_022214dc(sp10, func_ov076_02223560(arg0 + 0x64C));
        func_020a6b2c(sp8, sp10);
        func_020a7514(sp18, sp8);
        func_020a6bcc(sp8);
        func_02016c68(sp10);
        func_020a239c(func_020a1988(0), 0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226e60));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
    func_02016c74(sp18);
}
}
