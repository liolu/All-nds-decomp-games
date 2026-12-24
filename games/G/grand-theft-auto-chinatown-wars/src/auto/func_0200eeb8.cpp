/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_0201a654(...);                            
s8 *func_0201a6b8(...);                              
M2C_UNK func_0201b638(...);                            
M2C_UNK func_0201b678(...);                            
M2C_UNK func_020fa5cc(...);                   
M2C_UNK func_02136750(...);                            
M2C_UNK func_0213b004(...);               
extern M2C_UNK data_021f034c;

void func_0200eeb8(s8 *arg0) {
    u8 var_r1;

    if (((s32) (0x8000 & *(u16 *)0x027FFFA8) >> 0xF) != 0) {
        var_r1 = (u8) (1);
    } else {
        var_r1 = (u8) (0);
    }
    if (var_r1 != M2C_FIELD(arg0, u8 *, 0x24)) {
        M2C_FIELD(arg0, u8 *, 0x24) = (u8) (var_r1);
        if (var_r1 != 0) {
            if (M2C_FIELD(&data_021f034c, s32 *, 4) != 0) {
                do {
                    func_020fa5cc(&data_021f034c);
                    func_02136750();
                } while (M2C_FIELD(&data_021f034c, s32 *, 4) != 0);
            }
            if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
                M2C_FIELD(arg0, u8 *, 0x25) = (u8) (1U);
                func_0201a6b8();
                func_0201b638();
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x25) = (u8) (0U);
            func_0201a654();
            func_0213b004(0xC, 0, 0);
            return;
        }
        if ((M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) || (M2C_FIELD(arg0, u8 *, 0x25) != 0)) {
            func_0201a6b8();
            func_0201b678();
        }
    }
}
}
