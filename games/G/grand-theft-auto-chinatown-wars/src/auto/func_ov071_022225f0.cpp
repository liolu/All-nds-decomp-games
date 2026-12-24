/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2eb0(...);         
M2C_UNK func_020a3818(...);           
s32 func_020a74f0(...);                             
s32 func_020be358(...); 
M2C_UNK func_ov071_022224bc(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov071_02226098;
extern M2C_UNK data_ov071_02226b88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022225f0(s8 *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    var_r4 = (s32) (0);
    if (func_020a74f0(arg0 + 0x24) == 0) {
        func_02002008(sp8, 0xA);
        func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x64))));
        if (func_020be358(&data_021ebfe9, spC, sp8, 0) == 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r4 != 0) {
        func_ov071_022224bc(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226b88));
    func_020a2eb0(sp0, 5, 1);
    func_02002a58(sp0);
}
}
