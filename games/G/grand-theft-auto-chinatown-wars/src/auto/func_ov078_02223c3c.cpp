/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
s32 func_ov078_02223cec(...);                          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_022318b8;
extern M2C_UNK data_ov078_022318c0;
extern M2C_UNK data_ov078_022318c8;
extern M2C_UNK data_ov078_022318d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02223c3c(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov078_02223cec() != 0) {
        if ((M2C_FIELD(arg0, u8 *, 0x4C) != 0) && (func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov078_022318d0));
            func_020ace08(&data_021ec67c, sp18);
            func_02002a58(sp18);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_022318c8));
            func_020ace18(&data_021ec67c, sp10);
            func_02002a58(sp10);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022318c0));
        func_020a77b0(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022318b8));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
