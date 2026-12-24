/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020adc10(...);        
M2C_UNK func_ov065_02224648(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov065_02225970;
extern M2C_UNK data_ov065_02225978;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov065_02224658(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(&data_021ec67c) != 0) {
        if (func_020a6f30(&data_021ec67c) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov065_02225978));
            func_020a75c0(&data_021ec67c, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_02225970));
            func_020adc10(&data_021ec67c, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov065_02224648(arg0);
    }
}
}
