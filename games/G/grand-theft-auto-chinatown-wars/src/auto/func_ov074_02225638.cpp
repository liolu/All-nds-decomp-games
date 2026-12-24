/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_ov074_022256ac(...);        
s32 func_ov074_0222c14c(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222eab0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02225638(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r1;

    func_ov074_022256ac(sp10, func_ov074_0222c14c());
    func_020b400c(sp8, sp10);
    func_020ac968(arg0 + 0x2C, sp8, 0x10D00000);
    func_020a2660(sp8);
    func_02016c74(sp10);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222eab0));
    if (M2C_FIELD(arg0, u8 *, 0x51) != 0) {
        var_r1 = (s32) (0x1E);
    } else {
        var_r1 = (s32) (func_020b7774(0x1E, 0x5A));
    }
    func_020b61e8(&data_021ebfe2, var_r1, sp0);
    func_02002a58(sp0);
}
}
