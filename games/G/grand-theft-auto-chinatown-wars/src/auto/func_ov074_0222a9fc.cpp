/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2a74(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov074_022245ac(...);                          
s32 func_ov074_0222a0c4(...);                    
M2C_UNK func_ov074_0222a3c0(...);     
s32 func_ov074_0222a634(...);                    
M2C_UNK func_ov074_0222a640(...);     
M2C_UNK func_ov074_0222aafc(...);              
M2C_UNK func_ov074_0222ab50(...);                
M2C_UNK func_ov074_0222ab68(...); 
M2C_UNK func_ov074_0222af68(...);                
s32 func_ov074_0222af9c(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222e6a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222a9fc(s8 *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov074_0222a634(arg0 + 0x350) == 2) {
        func_ov074_0222aafc(arg0 + 0x350, 1);
        M2C_FIELD(arg0, s32 *, 0xAFC) = (s32) ((s32) (func_ov074_022245ac() + 0x3C));
        M2C_FIELD(arg0, s32 *, 0xAA0) = (s32) ((s32) (func_ov074_022245ac() + 0x5A));
        return;
    }
    if (func_ov074_0222a634(arg0 + 0x350) == 3) {
        if (func_ov074_0222a0c4(arg0 + 0xAA8) != 0) {
            func_ov074_0222ab50(arg0 + 0xAA8);
        }
        func_ov074_0222a3c0(spC, arg0 + 0x224);
        func_ov074_0222a640(sp8, arg0 + 0xB5C);
        func_ov074_0222ab68(arg0 + 0xB00, spC, sp8);
        func_020a2a74(sp8);
        func_020b01b8(spC);
        M2C_FIELD(arg0, s32 *, 0xAA0) = (s32) (0);
        return;
    }
    if (func_ov074_0222a634(arg0 + 0x350) == 4) {
        if (func_ov074_0222a0c4(arg0 + 0xAA8) != 0) {
            func_ov074_0222af68(arg0 + 0xAA8);
        }
    } else if (func_ov074_0222af9c(arg0 + 0x350) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e6a0));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
    }
}
}
