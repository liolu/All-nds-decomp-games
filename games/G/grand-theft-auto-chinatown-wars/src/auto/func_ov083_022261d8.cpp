/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a77b0(...);              
s32 func_ov083_02225e38(...);               
extern M2C_UNK data_ov083_0222d918;
extern M2C_UNK data_ov083_0222d920;
extern M2C_UNK data_ov083_0222d928;
extern M2C_UNK data_ov083_0222d930;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_022261d8(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
        func_ov083_02225e38(arg0 + 0x1C, 0);
        if (func_020a74d8() != 0) {
            func_ov083_02225e38(arg0 + 0x1C, 0);
            if (func_020a6f30() != 0) {
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov083_0222d930));
                func_020a77b0(func_ov083_02225e38(arg0 + 0x1C, 0), sp18);
                func_02002a58(sp18);
            }
        }
        func_ov083_02225e38(arg0 + 0x1C, 1);
        if (func_020a74d8() != 0) {
            func_ov083_02225e38(arg0 + 0x1C, 1);
            if (func_020a6f30() != 0) {
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222d928));
                func_020a77b0(func_ov083_02225e38(arg0 + 0x1C, 1), sp10);
                func_02002a58(sp10);
            }
        }
    }
    func_ov083_02225e38(arg0 + 0x1C, 0);
    if (func_020a74d8() != 0) {
        func_ov083_02225e38(arg0 + 0x1C, 0);
        if (func_020a6f30() != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222d920));
            func_020a75c0(func_ov083_02225e38(arg0 + 0x1C, 0), sp8);
            func_02002a58(sp8);
        }
    }
    func_ov083_02225e38(arg0 + 0x1C, 1);
    if (func_020a74d8() != 0) {
        func_ov083_02225e38(arg0 + 0x1C, 1);
        if (func_020a6f30() != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d918));
            func_020a75c0(func_ov083_02225e38(arg0 + 0x1C, 1), sp0);
            func_02002a58(sp0);
        }
    }
}
}
