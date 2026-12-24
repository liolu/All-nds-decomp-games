/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001ff8(...);           
M2C_UNK func_020a3818(...);           
s32 func_020aa570(...);                             
M2C_UNK func_020af480(...);       
s32 func_ov084_022218f4(...);                    
s32 func_ov084_022219a0(...);         
s32 func_ov084_02221a58(...);         
extern M2C_UNK data_ov084_02225710;
extern M2C_UNK data_ov084_02225e48;
extern M2C_UNK data_ov084_02225e50;

void func_ov084_02221844(s8 *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;
    s32 var_r0;

    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_ov084_022218f4(arg0) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225e50));
        return;
    }
    func_02001ff8(sp24, arg0 + 0x24);
    temp_r0 = (s32) (func_ov084_022219a0(arg0, sp24));
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (temp_r0);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_r0);
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        func_02001ff8(sp18, arg0 + 0x30);
        var_r0 = (s32) (func_ov084_022219a0(arg0, sp18));
    } else {
        func_02001ff8(spC, arg0 + 0x30);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (func_ov084_02221a58(arg0, spC));
        func_020a3818(sp0, (M2C_UNK *)((s8 *)&data_ov084_02225710 + (0xC * M2C_FIELD(arg0, s32 *, 0x60))));
        var_r0 = (s32) (func_ov084_022219a0(arg0, sp0));
    }
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (var_r0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225e48));
}
}
