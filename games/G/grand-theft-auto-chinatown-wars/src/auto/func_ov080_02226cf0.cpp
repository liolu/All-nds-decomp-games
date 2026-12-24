/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
s32 func_020b787c(...);                       
M2C_UNK func_ov080_0222403c(...);     
M2C_UNK func_ov080_02225748(...);             
M2C_UNK func_ov080_02225f10(...);              
extern M2C_UNK data_021ec7a8;

void func_ov080_02226cf0(s8 *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;

    func_ov080_02225f10(arg0 + 0x16C, 1);
    if (func_020aa570(arg0 + 0x100) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x100)))->v();
    }
    func_ov080_0222403c(sp30, arg0 + 0x94);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp30) != 0) {
        func_ov080_0222403c(sp28, arg0 + 0x94);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp28) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp28);
    }
    func_02016c74(sp30);
    if (var_r4 != 0) {
        func_ov080_0222403c(sp20, arg0 + 0x94);
        temp_r4 = (s32) (func_020b787c(sp20));
        func_02016c74(sp20);
        if (temp_r4 != 0) {
            func_ov080_0222403c(sp18, arg0 + 0x94);
            func_020a6b2c(sp10, sp18);
            func_020a7e60(sp44, &data_021ec7a8, sp10, 4, 1);
            func_020aa8d0(arg0 + 0xBC, sp44);
            func_020aa800(sp44);
            func_020a6bcc(sp10);
            func_02016c74(sp18);
            func_020aa758(sp38, arg0 + 0xBC);
            func_ov080_02225748(sp38);
            func_020aa800(sp38);
            func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
        }
    }
}
}
