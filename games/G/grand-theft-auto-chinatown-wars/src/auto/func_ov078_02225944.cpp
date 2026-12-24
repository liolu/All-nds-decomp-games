/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020b61e8(...);   
s32 func_020be358(...); 
s32 func_ov078_022259c4(...);                          
M2C_UNK func_ov078_02225b58(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov078_02231708;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02225944(s8 *arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        if ((func_ov078_022259c4() < 3) && (func_020a74d8(arg0 + 0x2C) == 0) && ((M2C_FIELD(arg0, s32 *, 0x28) == 0) || (func_02001970(sp8, 0x1000), (func_020be358(&data_021ebfe9, arg0 + 0x1C, sp8, 0) == 0)))) {
            func_ov078_02225b58(arg0);
            return;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231708));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
        }
    }
}
}
