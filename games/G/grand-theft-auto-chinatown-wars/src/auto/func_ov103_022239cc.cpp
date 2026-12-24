/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001968(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a6f74(...);                 
s32 func_020a74d8(...);                             
M2C_UNK func_020a75ac(...);                 
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020abc28(...);                 
M2C_UNK func_020abffc(...);       
M2C_UNK func_020ac32c(...);             
M2C_UNK func_020acb28(...);                 
M2C_UNK func_020ad208(...);                 
M2C_UNK func_020ad218(...);                 
extern M2C_UNK data_021ec7a8;

s32 func_ov103_022239cc(s8 *arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];

    if (func_020a74d8(arg1) == 0) {
        return (s32) (0);
    }
    if (func_020a6f30(arg1) == 0) {
        return (s32) (0);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_020abc28(arg0 + 0x1C, arg1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020ad218(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x44));
    func_020ad208(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x40));
    func_020abffc(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x3C), -1, 0);
    func_020ac32c(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0x38), 0);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020a6b2c(sp10, arg0 + 0x1C);
    func_020a7e60(sp30, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp30);
    func_020aa800(sp30);
    func_020a6bcc(sp10);
    if (func_020aa570(arg0 + 0x24) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x39) != 0) {
            func_020aa758(sp24, arg0 + 0x24);
            func_02001968(spC, arg0 + 0x34);
            func_020a7f1c(&data_021ec7a8, sp24, 5, 2, spC, 0);
            func_020aa800(sp24);
        } else {
            func_020aa758(sp18, arg0 + 0x24);
            func_02001968(sp8, arg0 + 0x34);
            func_020a7f1c(&data_021ec7a8, sp18, 5, 3, sp8, 0);
            func_020aa800(sp18);
        }
    }
    return (s32) (1);
}
}
