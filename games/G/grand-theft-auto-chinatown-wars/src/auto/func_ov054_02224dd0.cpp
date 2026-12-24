/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001968(...);           
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6e68(...); 
s32 func_020a6f30(...);                          
M2C_UNK func_020a6f74(...);                 
M2C_UNK func_020a6fc0(...); 
s32 func_020a74d8(...);                          
M2C_UNK func_020a75ac(...);                    
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abffc(...);       
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020ad208(...);                 
M2C_UNK func_020ad218(...);                 
M2C_UNK func_020bceb8(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

s32 func_ov054_02224dd0(s8 *arg0, s32 arg1, s8 *arg2) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];

    func_02001c44(sp78);
    if (func_020a74d8(arg2) == 0) {
        return (s32) (0);
    }
    if (func_020a6f30(arg2) == 0) {
        return (s32) (0);
    }
    func_02002008(sp30, 0);
    func_02002008(sp34, 0);
    func_02002008(sp38, -3);
    func_02001c34(sp60, sp38, sp34, sp30);
    func_020a6e68(sp6C, arg2, sp60);
    func_02001c54(sp78, sp6C);
    func_020bceb8(sp28, &data_021ebfe9, arg1, 0);
    func_020abc28(arg0 + 0x1C, sp28);
    func_02016c68(sp28);
    func_020abd84(arg0 + 0x1C, sp78, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020ad218(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x44));
    func_020ad208(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x40));
    func_020abffc(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x3C), -1, 0);
    func_020a6b2c(sp20, arg2);
    func_02002008(sp1C, 0);
    func_02001970(sp18, 0xFFFFE000);
    func_02001970(sp14, 0x1C00);
    func_02001c34(sp54, sp1C, sp18, sp14);
    func_020a6fc0(arg0 + 0x1C, sp20, sp54, 1);
    func_020a6bcc(sp20);
    func_020a6f74(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s8 *, 0x30) = (s8) (1);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_020a6b2c(spC, arg0 + 0x1C);
    func_020a7e60(sp48, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp48);
    func_020aa800(sp48);
    func_020a6bcc(spC);
    if (func_020aa570(arg0 + 0x24) != 0) {
        func_020aa758(sp3C, arg0 + 0x24);
        func_02001968(sp8, arg0 + 0x34);
        func_020a7f1c(&data_021ec7a8, sp3C, 5, 3, sp8, 0);
        func_020aa800(sp3C);
    }
    return (s32) (1);
}
}
