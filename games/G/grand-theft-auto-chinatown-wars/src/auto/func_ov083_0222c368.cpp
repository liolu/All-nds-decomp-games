/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_ov083_0222c3a8(...); 
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov083_0222cb0c;

void func_ov083_0222c368(s8 *arg0) {
    s32 sp0[3];

    M2C_FIELD(arg0, s8 *, 0x1AE4) = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x1AE8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x134) = (s32) (0x1D);
    M2C_FIELD(arg0, s8 *, 0x138) = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x1AEC) = (s32) (0);
    func_020a3818(sp0, &data_ov083_0222cb0c);
    func_ov083_0222c3a8(&data_ov000_02217e78, sp0, 0x5A);
}
}
