/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a77b0(...);           
M2C_UNK func_ov083_02226fac(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dc68;
extern M2C_UNK data_ov083_0222dc78;
extern M2C_UNK data_ov083_0222dc88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_022273c8(s8 *arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x348) != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222dc88));
            func_02001970(sp18, 0x7800);
            func_020a7628(&data_021ec67c, arg0 + 0x1C, sp18, sp10);
            func_02002a58(sp10);
        }
        if (M2C_FIELD(arg0, u8 *, 0x340) == 0) {
            func_ov083_02226fac(arg0);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222dc78));
        func_020a77b0(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dc68));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
