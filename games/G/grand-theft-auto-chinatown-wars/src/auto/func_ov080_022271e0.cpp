/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6c54(...);            
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
s32 func_020aa5f0(...); 
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020abcc4(...);        
M2C_UNK func_ov080_0222403c(...);     
M2C_UNK func_ov080_02225748(...);             
M2C_UNK func_ov080_0222732c(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov080_022271e0(s8 *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(sp3C, &data_021ec67c);
    func_ov080_0222403c(sp34, arg0 + 0x94);
    temp_r5 = (s32) (func_020a6c54(sp3C, sp34));
    func_02016c74(sp34);
    func_02016c74(sp3C);
    if (temp_r5 != 0) {
        if (func_020aa570(arg0 + 0xBC) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xBC)))->v();
        }
        func_ov080_0222403c(sp2C, arg0 + 0xD8);
        func_020a6b2c(sp24, sp2C);
        func_020a7e60(sp50, &data_021ec7a8, sp24, 4, 1);
        func_020aa8d0(arg0 + 0x100, sp50);
        func_020aa800(sp50);
        func_020a6bcc(sp24);
        func_02016c74(sp2C);
        func_020aa758(sp44, arg0 + 0x100);
        func_ov080_02225748(sp44);
        func_020aa800(sp44);
        func_ov080_0222732c(sp1C, arg0 + 0x96C);
        func_020a6b2c(sp14, &data_021ec67c);
        func_02001970(sp10, 0x1000);
        temp_r5_2 = (s32) (func_020aa5f0(sp1C, sp14, sp10));
        func_020a6bcc(sp14);
        func_020a17c8(sp1C);
        if (temp_r5_2 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x72D) == 0) {
                func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xF0, 1, 1, 1, 1);
                return;
            }
            func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
    }
}
}
