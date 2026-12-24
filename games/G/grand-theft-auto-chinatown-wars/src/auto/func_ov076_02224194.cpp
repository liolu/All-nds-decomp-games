/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                    
M2C_UNK func_020170a4(...);                         
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020b01d8(...);                    
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov076_02223148(...); 
extern M2C_UNK data_ov076_02226b28;
extern M2C_UNK data_ov076_02226f70;
extern M2C_UNK data_ov076_02226f78;
extern M2C_UNK data_ov076_02227458;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_02224194(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC;

    spC = (s32) (arg3);
    func_020170a4(1);
    func_020b01d8(arg0 + 0x48, arg1);
    func_02016cbc(arg0 + 0x38, arg2);
    func_02016cbc(arg0 + 0x40, spC);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov076_02226f78));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov076_02226f70));
    func_ov076_02223148(&data_ov076_02227458, sp20, sp18, 0, 1, 0xF);
    func_02002a58(sp18);
    func_02002a58(sp20);
    if ((func_020a74d8(arg4) != 0) && (func_020a6f30(arg4) != 0)) {
        func_02002008(sp10, 1);
        func_02002008(sp14, 0x28);
        func_020a3818(sp28, &data_ov076_02226b28);
        func_020b7f50(arg4, sp28, 0, 1, 0x21, sp14, sp10);
        func_020b7d30(arg4, func_020b780c(0x28));
    }
}
}
