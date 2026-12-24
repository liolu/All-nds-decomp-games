/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020b01b8(...);                   
s32 func_020b7774(...);                        
M2C_UNK func_ov055_02227dc8(...);     
M2C_UNK func_ov055_02227dfc(...); 
s32 func_ov055_02227e74(...);               
M2C_UNK func_ov055_02227e7c(...);              
M2C_UNK func_ov055_02227eb0(...);              
M2C_UNK func_ov055_02227eec(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov055_0222c034;
extern M2C_UNK data_ov055_0222cb80;

void func_ov055_02227c30(s8 *arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    if (M2C_FIELD(arg0, u8 *, 0x20C) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x20C) = (u8) (1U);
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
    func_ov055_02227dc8(sp24, arg0 + 0x1FC);
    func_ov055_02227dfc(func_ov055_02227e74(arg0 + 0x1C, 0), sp24, 0x11, 3, 0, 0xB4, 0);
    func_020b01b8(sp24);
    temp_r5 = (s32) (func_ov055_02227e74(arg0 + 0x1C, 0));
    func_ov055_02227e7c(temp_r5 + 0x1C, func_020b7774(0x2D, 0x37));
    func_ov055_02227eb0(func_ov055_02227e74(arg0 + 0x1C, 0) + 0x1C, 5);
    temp_r5_2 = (s32) (func_ov055_02227e74(arg0 + 0x1C, 0));
    func_ov055_02227eec(temp_r5_2 + 0x1C, func_020b7774(0x28, 0x3C));
    func_ov055_02227dc8(sp1C, arg0 + 0x1FC);
    func_ov055_02227dfc(func_ov055_02227e74(arg0 + 0x1C, 0), sp1C, 0x11, 3, 0, 0xB4, 0);
    func_020b01b8(sp1C);
    temp_r5_3 = (s32) (func_ov055_02227e74(arg0 + 0x1C, 0));
    func_ov055_02227e7c(temp_r5_3 + 0x1C, func_020b7774(0x14, 0x28));
    func_ov055_02227eb0(func_ov055_02227e74(arg0 + 0x1C, 0) + 0x1C, 8);
    temp_r5_4 = (s32) (func_ov055_02227e74(arg0 + 0x1C, 0));
    func_ov055_02227eec(temp_r5_4 + 0x1C, func_020b7774(0x14, 0x37));
    if (func_020aa570(arg0 + 0x204) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x204)))->v();
    }
    func_02002008(sp18, 0x32);
    func_020a3818(sp2C, &data_ov055_0222c034);
    func_020a1694(arg0 + 0x204, sp2C, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov055_0222cb80));
    func_020a7770(&data_021ec67c, arg0 + 0x204, sp10);
    func_02002a58(sp10);
}
}
