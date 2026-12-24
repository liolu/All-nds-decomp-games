/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7698(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020ace08(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222da48;
extern M2C_UNK data_ov083_0222da50;
extern M2C_UNK data_ov083_0222da58;
extern M2C_UNK data_ov083_0222da60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_022244f0(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov083_0222da60));
        func_020a75c0(arg0 + 0x24, sp18);
        func_02002a58(sp18);
    }
    if (M2C_FIELD(arg0, u8 *, 0x51) == 0) {
        if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x52) == 0) {
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222da58));
                func_020a7698(arg0 + 0x1C, sp10);
                func_02002a58(sp10);
            }
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222da50));
            func_020a77b0(arg0 + 0x1C, sp8);
            func_02002a58(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222da48));
        func_020ace08(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
}
