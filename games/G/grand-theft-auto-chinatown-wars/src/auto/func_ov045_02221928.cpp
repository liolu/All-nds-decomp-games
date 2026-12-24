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
s32 func_020a74d8(...);                          
M2C_UNK func_020a7e60(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa668(...);                  
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_ov045_02221a38(...); 
extern M2C_UNK data_021ec7a8;

void func_ov045_02221928(s8 *arg0, s32 arg1, u8 arg2, s8 arg3) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 temp_r2;

    if (arg1 != 0) {
        func_020a6b2c(sp10, arg0 + 0x1C);
        func_020a7e60(sp18, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp18);
        func_020aa800(sp18);
        func_020a6bcc(sp10);
        if ((M2C_FIELD(arg0, u8 *, 0x84) != 0) || (arg2 != 0)) {
            if (arg2 != 0) {
                M2C_FIELD(arg0, u8 *, 0x84) = (u8) (arg2);
            }
            func_02001968(spC, arg0 + 0xF0);
            func_ov045_02221a38(arg0, M2C_FIELD(arg0, s32 *, 0xEC), 0, spC);
        } else {
            func_02001968(sp8, arg0 + 0xF0);
            func_ov045_02221a38(arg0, M2C_FIELD(arg0, s32 *, 0xEC), 2, sp8);
        }
        func_020aa668(arg0 + 0x24, arg3);
        M2C_FIELD(arg0, s8 *, 0x6C) = (s8) (arg3);
        return;
    }
    temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x70));
    if (temp_r2 & 0x4000) {
        if ((0x8000 & temp_r2) && (func_020a74d8(arg0 + 0x30) != 0)) {
            if (func_020aa570(arg0 + 0x24) != 0) {
                ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
            }
        } else {
            func_02001968(sp4, arg0 + 0xF0);
            func_ov045_02221a38(arg0, M2C_FIELD(arg0, s32 *, 0xEC), 2, sp4);
        }
    } else if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
