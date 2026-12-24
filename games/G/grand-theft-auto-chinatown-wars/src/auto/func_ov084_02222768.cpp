/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001ff8(...);              
M2C_UNK func_020a6f74(...);                 
s32 func_020a74f0(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020af480(...);       
s32 func_020b7774(...);                        
s32 func_ov084_02222834(...);  
extern M2C_UNK data_ov084_022259d8;
extern M2C_UNK data_ov084_02225cb0;

s32 func_ov084_02222768(s8 *arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp0[3];

    if (func_020b7774(0, 0x64) < 0x46) {
        func_02001ff8(spC, arg1);
        if (func_ov084_02222834(arg0 + 0x1C, 1, spC, arg2) == 0) {
            return (s32) (0);
        }
        goto block_6;
    }
    func_02001ff8(sp0, arg1);
    if (func_ov084_02222834(arg0 + 0x1C, 0xA, sp0, arg2) == 0) {
        return (s32) (0);
    }
    M2C_FIELD(arg0, s8 *, 0x35) = (s8) (1);
block_6:
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_020a6f74(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ac9dc(arg0 + 0x1C, 0x100000);
    M2C_FIELD(arg0, s8 *, 0x34) = (s8) (0);
    if (func_020a74f0(arg0 + 0x1C) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov084_022259d8));
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225cb0));
    }
    return (s32) (1);
}
}
