/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);              
M2C_UNK func_020ace18(...);              
M2C_UNK func_020b61e8(...);   
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov078_02228ddc(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_0222fe14;
extern M2C_UNK data_ov078_022313c8;
extern M2C_UNK data_ov078_022313d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02229344(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 var_r5;

    func_020abcc4(sp24, arg0 + 0xAC);
    if (func_020a74d8(sp24) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp24);
    if (var_r5 != 0) {
        func_ov078_02228ddc(arg0);
    } else {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov078_022313d0));
        func_020ace18(arg0 + 0xAC, sp1C);
        func_02002a58(sp1C);
    }
    func_020b7d30(arg0 + 0xDC, func_020b780c(0x46));
    func_02002008(sp14, 1);
    func_02002008(sp18, 0x28);
    func_020a3818(sp2C, &data_ov078_0222fe14);
    func_020b7f50(arg0 + 0xDC, sp2C, 0, 0, 0x21, sp18, sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov078_022313c8));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
}
