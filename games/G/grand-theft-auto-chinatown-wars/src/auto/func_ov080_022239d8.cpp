/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7790(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_ov080_0222207c(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02228ad8;
extern M2C_UNK data_ov080_02228c10;
extern M2C_UNK data_ov080_02229028;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_022239d8(s8 *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x24) == 0) {
        func_020a3818(sp18, &data_ov080_02228c10);
        func_020a3818(sp24, &data_ov080_02228ad8);
        func_ov080_0222207c(arg0 + 0x24, sp24, sp18);
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_02229028));
        func_020a7790(&data_021ec67c, arg0 + 0x24, sp10);
        func_02002a58(sp10);
    }
    if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xF0, 1, 1, 1, 1);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
}
}
