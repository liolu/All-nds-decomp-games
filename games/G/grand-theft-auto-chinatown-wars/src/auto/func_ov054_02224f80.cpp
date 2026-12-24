/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001968(...);           
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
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
M2C_UNK func_020b7848(...);              
M2C_UNK func_020bcec4(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

s32 func_ov054_02224f80(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020b7848(sp24, arg2);
    func_020bcec4(sp1C, &data_021ebfe9, arg1, sp24, arg3, 0, 0);
    func_020abc28(arg0 + 0x1C, sp1C);
    func_02016c68(sp1C);
    func_02016c74(sp24);
    if (func_020a74d8(arg0 + 0x1C) == 0) {
        return (s32) (0);
    }
    func_020acb28(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020ad218(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x44));
    func_020ad208(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x40));
    func_020abffc(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x3C), -1, 0);
    func_020ac32c(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0x38), 0);
    func_020a6f74(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s8 *, 0x30) = (s8) (1);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_020a6b2c(sp14, arg0 + 0x1C);
    func_020a7e60(sp44, &data_021ec7a8, sp14, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp44);
    func_020aa800(sp44);
    func_020a6bcc(sp14);
    if (func_020aa570(arg0 + 0x24) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x39) != 0) {
            func_020aa758(sp38, arg0 + 0x24);
            func_02001968(sp10, arg0 + 0x34);
            func_020a7f1c(&data_021ec7a8, sp38, 5, 2, sp10, 0);
            func_020aa800(sp38);
        } else {
            func_020aa758(sp2C, arg0 + 0x24);
            func_02001968(spC, arg0 + 0x34);
            func_020a7f1c(&data_021ec7a8, sp2C, 5, 3, spC, 0);
            func_020aa800(sp2C);
        }
    }
    return (s32) (1);
}
}
