/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
s32 func_020a15a0(...);            
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020af480(...);       
s32 func_020b7774(...);                        
s32 func_ov073_02226b78(...);                          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230428;
extern M2C_UNK data_ov073_02230cc0;
extern M2C_UNK data_ov073_02230cc8;

void func_ov073_0222926c(s8 *arg0) {
    s32 spC[3];
    s32 sp0[3];
    s32 var_r0;
    s32 var_r0_2;

    if (func_020b7774(0, 0x64) < 0x42) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230cc8));
        return;
    }
    func_020a3818(sp0, &data_ov073_02230428);
    func_020a6cf8(spC, &data_021ec67c);
    if (func_020a15a0(spC, sp0) != 0) {
        if (func_ov073_02226b78() != 0) {
            var_r0 = (s32) (0);
        } else {
            var_r0 = (s32) (2);
        }
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (var_r0);
    } else {
        if (func_ov073_02226b78() != 0) {
            var_r0_2 = (s32) (2);
        } else {
            var_r0_2 = (s32) (4);
        }
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (var_r0_2);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230cc0));
}
}
