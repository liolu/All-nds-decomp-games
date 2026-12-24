/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c54(...);              
M2C_UNK func_020a3818(...);           
M2C_UNK func_ov083_02228af8(...);                
extern M2C_UNK data_ov083_0222cce8;
extern M2C_UNK data_ov083_0222cf64;

void func_ov083_02228aa8(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_020a3818(sp0, (M2C_UNK *)((s8 *)&data_ov083_0222cf64 + (0xC * arg1)));
    func_02001c54(arg0 + 0x24, sp0);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((s32) *((M2C_UNK *)((s8 *)&data_ov083_0222cce8 + (arg1 * 4))));
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (arg2);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x48) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x49) = (s8) (0);
    func_ov083_02228af8(arg0);
}
}
