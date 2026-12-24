/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7650(...); 
extern M2C_UNK data_ov065_022256f0;
extern M2C_UNK data_ov065_02225b50;
extern M2C_UNK data_ov065_02225b58;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov065_02222038(s8 *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov065_02225b58));
        func_02002008(sp10, 3);
        func_020a3818(sp14, (M2C_UNK *)((s8 *)&data_ov065_022256f0 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
        func_020a7650(arg0 + 0x20, sp14, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_02225b50));
        func_020a75c0(arg0 + 0x20, sp0);
        func_02002a58(sp0);
    }
}
}
