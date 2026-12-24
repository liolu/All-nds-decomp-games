/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02002008(...);              
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020af13c(...);                 
M2C_UNK func_020af480(...);       
s32 func_020b3d68(...);                  
M2C_UNK func_ov000_0220803c(...);                
M2C_UNK func_ov000_0220c8c8(...); 
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_02215824;
extern M2C_UNK data_ov000_02215fe4;
extern M2C_UNK data_ov000_02217190;
extern u8 data_ov000_02217c40;

void func_ov000_0220c8f0(s8 *arg0) {
    M2C_UNK sp4;
    s32 sp8[1];
    s32 var_r5;

    sp4 = (M2C_UNK) (arg0);
    func_02016cf0(arg0, &data_ov000_02217190);
    if (data_ov000_02217c40 == 0) {
        data_ov000_02217c40 = 1;
        func_02002008(sp8, 0x28);
        func_ov000_0220c8c8(sp4 + 0x1C, &data_ov000_02215824, 0x64, sp8, 0);
    }
    M2C_FIELD(sp4, s32 *, 0x4C) = (s32) (-1);
    var_r5 = (s32) (0);
    do {
        if (func_020b3d68(&data_021ebff0, var_r5) == 1) {
            M2C_FIELD(sp4, s32 *, 0x50) += 1;
            func_020af13c(sp4 + 0x1C, var_r5);
        }
        var_r5 += 1;
    } while (var_r5 < 0x64);
    func_ov000_0220803c(sp4);
    func_020af480(sp4, *(PAIR8 *) (&data_ov000_02215fe4));
}
}
