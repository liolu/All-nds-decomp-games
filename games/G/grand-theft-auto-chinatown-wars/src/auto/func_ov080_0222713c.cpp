/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_ov080_0222403c(...);     
M2C_UNK func_ov080_02225748(...);             
extern M2C_UNK data_021ec7a8;

void func_ov080_0222713c(s8 *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x100) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x100)))->v();
    }
    if (func_020aa570(arg0 + 0xBC) == 0) {
        func_ov080_0222403c(sp18, arg0 + 0x94);
        func_020a6b2c(sp10, sp18);
        func_020a7e60(sp2C, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0(arg0 + 0xBC, sp2C);
        func_020aa800(sp2C);
        func_020a6bcc(sp10);
        func_02016c74(sp18);
        func_020aa758(sp20, arg0 + 0xBC);
        func_ov080_02225748(sp20);
        func_020aa800(sp20);
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
    }
}
}
