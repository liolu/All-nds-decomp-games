/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020b8bb8(...);           
s32 func_ov063_02224834(...);                       
extern M2C_UNK data_ov063_0222ec38;
extern M2C_UNK data_ov063_0222ee28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222c9a0(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov063_02224834(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222ec38));
        func_020a75c0(arg0 + 0xF4, sp8);
        func_02002a58(sp8);
        if (M2C_FIELD(arg0, u8 *, 0x10B) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ee28));
            func_020b8bb8(arg0 + 0xF4, sp0);
            func_02002a58(sp0);
        }
    }
}
}
