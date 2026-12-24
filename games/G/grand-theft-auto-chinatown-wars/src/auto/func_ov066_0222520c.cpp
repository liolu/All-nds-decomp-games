/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1590(...);            
s32 func_020a15a0(...);            
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a8364(...); 
M2C_UNK func_020b61e8(...);   
s32 func_ov066_02223c50(...);                          
s32 func_ov066_0222441c(...);                  
M2C_UNK func_ov066_02224924(...);                
M2C_UNK func_ov066_02224aa8(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov066_02227790;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_0222520c(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    func_ov066_0222441c(arg0 + 0x30, 0);
    if (func_ov066_02223c50() == 0) {
        return;
    }
    func_020a6cf8(sp34, &data_021ec67c);
    func_020a6cf8(sp28, func_ov066_0222441c(arg0 + 0x30, 0) + 0x1C);
    func_020a2998(sp40, sp34, sp28);
    func_020a2990(sp24, sp40);
    func_02001970(sp20, 0x8000);
    if (func_020a15a0(sp24, sp20) != 0) {
        func_ov066_02224aa8(arg0);
        return;
    }
    func_02001970(sp1C, 0x10000);
    if (func_020a15a0(sp24, sp1C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x990) == 0) {
            func_020a8364(&data_021ec7a8, 0x4C9, 0, 0x78, 1, 1, 1, 1);
        }
    } else {
        func_02001970(sp18, 0x96000);
        if (func_020a1590(sp24, sp18) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x990) != 0) {
                func_020a8364(&data_021ec7a8, 0x4D3, 0, 0x78, 1, 1, 1, 1);
            } else {
                func_020a8364(&data_021ec7a8, 0x4CA, 0, 0x78, 1, 1, 1, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x844) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x844) + 1));
            if ((s32) M2C_FIELD(arg0, s32 *, 0x844) >= 0x18) {
                func_ov066_02224924(arg0);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x844) = (s32) (0);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xA6C) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov066_02227790));
        func_020b61e8(&data_021ebfe2, 0xA, sp10);
        func_02002a58(sp10);
    }
}
}
