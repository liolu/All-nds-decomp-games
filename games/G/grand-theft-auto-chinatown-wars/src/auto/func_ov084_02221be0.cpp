/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a7650(...); 
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov084_02225680;
extern M2C_UNK data_ov084_02225e28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov084_02221be0(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_02001c44(sp38);
    func_020a6cf8(sp2C, arg0 + 0x50);
    func_02001c54(sp38, sp2C);
    func_020b7d30(arg0 + 0x50, 0x78);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp20, &data_ov084_02225680);
    func_020b7f50(arg0 + 0x50, sp20, 0, 1, 0x21, sp1C, sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov084_02225e28));
    func_02001970(sp14, 0x1E000);
    func_020a7650(arg0 + 0x1C, sp38, sp14, spC);
    func_02002a58(spC);
}
}
