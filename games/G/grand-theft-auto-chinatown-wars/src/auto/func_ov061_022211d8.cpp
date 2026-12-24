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
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);      
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_ov061_02223438;
extern M2C_UNK data_ov061_022236c8;
extern M2C_UNK data_ov061_022236d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov061_022211d8(s8 *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a3818(sp20, (M2C_UNK *)((s8 *)&data_ov061_02223438 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
        func_020ac720(arg0 + 0x1C, sp20, 0x100000);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov061_022236d0));
        func_02002008(sp10, 3);
        func_020a3818(sp14, (M2C_UNK *)((s8 *)&data_ov061_02223438 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
        func_020a7674(arg0 + 0x1C, sp14, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov061_022236c8));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
