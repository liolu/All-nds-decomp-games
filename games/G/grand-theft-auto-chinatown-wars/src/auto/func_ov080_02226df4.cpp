/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6c54(...);            
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020abcc4(...);        
s32 func_020b787c(...);                       
M2C_UNK func_ov080_0222403c(...);     
M2C_UNK func_ov080_02225748(...);             
M2C_UNK func_ov080_02225f10(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov080_02226df4(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r6;
    s32 var_r4;

    func_ov080_0222403c(sp40, arg0 + 0x94);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp40) != 0) {
        func_ov080_0222403c(sp38, arg0 + 0x94);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp38) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp38);
    }
    func_02016c74(sp40);
    if (var_r4 != 0) {
        func_ov080_0222403c(sp30, arg0 + 0x94);
        temp_r4 = (s32) (func_020b787c(sp30));
        func_02016c74(sp30);
        if (temp_r4 != 0) {
            func_020abcc4(sp28, &data_021ec67c);
            func_ov080_0222403c(sp20, arg0 + 0x94);
            temp_r4_2 = (s32) (func_020a6c54(sp28, sp20));
            func_02016c74(sp20);
            func_02016c74(sp28);
            if (temp_r4_2 != 0) {
                if (func_020aa570(arg0 + 0xBC) != 0) {
                    ((VC0 *) (((s8 *) arg0 + 0xBC)))->v();
                }
                func_ov080_0222403c(sp18, arg0 + 0xD8);
                func_020a6b2c(sp10, sp18);
                func_020a7e60(sp54, &data_021ec7a8, sp10, 4, 1);
                func_020aa8d0(arg0 + 0x100, sp54);
                func_020aa800(sp54);
                func_020a6bcc(sp10);
                func_02016c74(sp18);
                func_020aa758(sp48, arg0 + 0x100);
                func_ov080_02225748(sp48);
                func_020aa800(sp48);
                func_ov080_02225f10(arg0 + 0x16C, 0);
                func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xF0, 1, 1, 1, 1);
            }
        }
    }
}
}
