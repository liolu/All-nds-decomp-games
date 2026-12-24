/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a7674(...); 
M2C_UNK func_020b40d4(...);                    
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov080_02228a9c;
extern M2C_UNK data_ov080_02228ab4;
extern M2C_UNK data_ov080_02229420;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_02222698(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    func_020a3818(sp44, &data_ov080_02228ab4);
    func_020a6d30(arg0 + 0x3C, sp44, 0, 0);
    func_020b40d4(arg0 + 0x3C, 0xB4);
    func_020a7004(arg0 + 0x3C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020b7d30(arg0 + 0x3C, 6);
    func_02002008(sp24, 1);
    func_02002008(sp28, 0x28);
    func_020a3818(sp38, &data_ov080_02228a9c);
    func_020b7f50(arg0 + 0x3C, sp38, 0, 0, 0, sp28, sp24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov080_02229420));
    func_02002008(sp20, 2);
    func_020a3818(sp2C, &data_ov080_02228a9c);
    func_020a7674(arg0 + 0x3C, sp2C, sp20, sp18);
    func_02002a58(sp18);
}
}
