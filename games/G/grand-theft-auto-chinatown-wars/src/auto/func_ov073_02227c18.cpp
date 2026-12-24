/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75d0(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_ov073_0222dea8(...);             
extern M2C_UNK data_ov073_02230898;
extern M2C_UNK data_ov073_02230978;
extern M2C_UNK data_ov073_02230f20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02227c18(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_02230978));
    func_020a77b0(arg0 + 0x1C, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02230898));
    func_ov073_0222dea8(sp8);
    func_02002a58(sp8);
    if (M2C_FIELD(arg0, u8 *, 0x41) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230f20));
        func_020a75d0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
