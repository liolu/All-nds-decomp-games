/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1590(...);            
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a8364(...); 
M2C_UNK func_020b61e8(...);   
s32 func_ov066_02223c50(...);                          
s32 func_ov066_0222441c(...);               
M2C_UNK func_ov066_02224a0c(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov066_02227820;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02224934(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    func_ov066_0222441c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x800));
    if (func_ov066_02223c50() != 0) {
        func_020a6cf8(sp2C, &data_021ec67c);
        func_020a6cf8(sp20, func_ov066_0222441c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x800)) + 0x1C);
        func_020a2998(sp38, sp2C, sp20);
        func_020a2990(sp1C, sp38);
        func_02001970(sp18, 0x3C000);
        if (func_020a1590(sp1C, sp18) != 0) {
            func_020a8364(&data_021ec7a8, 0x4CF, 0, 0x78, 0, 1, 1, 1);
            M2C_FIELD(arg0, s32 *, 0x84C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x84C) + 1));
            if ((s32) M2C_FIELD(arg0, s32 *, 0x84C) >= 0x18) {
                func_ov066_02224a0c(arg0);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x84C) = (s32) (0);
        }
        if (M2C_FIELD(arg0, s32 *, 0xA6C) == 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov066_02227820));
            func_020b61e8(&data_021ebfe2, 0xA, sp10);
            func_02002a58(sp10);
        }
    }
}
}
