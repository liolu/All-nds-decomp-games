/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001880(...);                         
s32 func_02002fb0(...); 
M2C_UNK func_020549d4(...);       
M2C_UNK func_0213506c(...);    
M2C_UNK func_02136ea8(...);            
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;
extern M2C_UNK data_ov185_02235978;
extern M2C_UNK data_ov185_02235b0c;

void func_ov185_02235700(s8 *arg0) {
    s32 sp8[32];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r0_2;

    func_0213506c(sp8, &data_ov185_02235b0c, *(u8 *) ((s8 *) &data_ov185_02235978 + M2C_FIELD(arg0, u8 *, 0x204)));
    temp_r0 = (s32) (func_02002fb0(&data_02172268, sp8, &data_02171860, 0));
    func_02136ea8(temp_r0, arg0 + 0x208, 0x2878);
    func_02001880(temp_r0);
    M2C_FIELD(arg0, s32 *, 0x2A84) = (s32) (0);
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x288));
    if (temp_r0_2 == 2) {
        func_020549d4(arg0, arg0 + 0x630, sp0);
    } else if (temp_r0_2 == 0) {
        func_020549d4(arg0, arg0 + 0x6F4, sp0);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) ((s32) ((*(s32 *) sp0) >> 0xC));
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) ((s32) (M2C_FIELD(sp0, s32 *, 4) >> 0xC));
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xA4));
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xA8));
}
}
