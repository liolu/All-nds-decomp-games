/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_ov065_02224728(...);  
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov065_0222578c;
extern M2C_UNK data_ov065_02225980;
extern M2C_UNK data_ov065_02225988;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov065_022246c0(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov065_02225988));
    func_ov065_02224728(&data_ov000_02217e78, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_02225980));
    func_02002008(sp8, 0x64);
    func_020a3818(sp14, &data_ov065_0222578c);
    func_020a7674(&data_021ec67c, sp14, sp8, sp0);
    func_02002a58(sp0);
}
}
