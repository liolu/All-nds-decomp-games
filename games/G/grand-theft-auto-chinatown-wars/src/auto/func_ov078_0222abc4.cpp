/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a7628(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov078_0222a2ec(...);        
M2C_UNK func_ov078_0222ac64(...);        
M2C_UNK func_ov078_0222ac98(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_022319b0;
extern M2C_UNK data_ov078_022319d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222abc4(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x263C);
    do {
        func_ov078_0222ac64(sp1C, arg0 + 0x29C);
        func_ov078_0222ac98(var_r5, sp1C);
        func_02016c68(sp1C);
        var_r4 += 1;
        var_r5 += 0x60;
    } while (var_r4 < 2);
    func_ov078_0222a2ec(sp14, arg0 + 0x25E4);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022319d0));
    func_02001970(sp10, 0x5000);
    func_020a7628(&data_021ec67c, sp14, sp10, sp8);
    func_02002a58(sp8);
    func_02016c68(sp14);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022319b0));
    func_020b61e8(&data_021ebfe2, 0x96, sp0);
    func_02002a58(sp0);
}
}
