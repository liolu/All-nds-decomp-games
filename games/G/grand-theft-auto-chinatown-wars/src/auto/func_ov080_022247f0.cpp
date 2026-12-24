/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a1694(...);   
s32 func_020a2b10(...);                       
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
s32 func_020aa5f0(...);       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov080_0222403c(...);     
M2C_UNK func_ov080_02224514(...);     
M2C_UNK func_ov080_022247a8(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02228c58;
extern M2C_UNK data_ov080_022291e8;
extern M2C_UNK data_ov080_022291f0;
extern M2C_UNK data_ov080_022291f8;
extern M2C_UNK data_ov080_02229200;

void func_ov080_022247f0(s8 *arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp60[1];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a8454(&data_021ec7a8);
    func_02002008(sp60, 0x23);
    func_020a3818(sp70, &data_ov080_02228c58);
    func_020a1694(arg0 + 0x964, sp70, sp60);
    func_020a6b2c(sp58, &data_021ec67c);
    func_02001970(sp54, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x964, sp58, sp54));
    func_020a6bcc(sp58);
    if (temp_r5 != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x964)))->v();
        if (func_020aa570(arg0 + 0x100) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x100)))->v();
        }
        func_020abcc4(sp4C, &data_021ec67c);
        temp_r5_2 = (s32) (func_020a2b10(sp4C));
        func_02016c74(sp4C);
        if (temp_r5_2 != 0) {
            func_020abcc4(sp44, &data_021ec67c);
            func_020b8618(sp44, 1);
            func_02016c74(sp44);
        }
        func_ov080_0222403c(sp3C, arg0 + 0xD8);
        func_ov080_02224514(sp34, arg0 + 0x120);
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov080_02229200));
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov080_022291f8));
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov080_022291f0));
        func_ov080_022247a8(arg0 + 0xAD0, sp3C, sp34, sp2C, sp24, sp1C);
        func_02002a58(sp1C);
        func_02002a58(sp24);
        func_02002a58(sp2C);
        func_02016c74(sp34);
        func_02016c74(sp3C);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_022291e8));
    func_02002008(sp18, 0x23);
    func_020a3818(sp64, &data_ov080_02228c58);
    func_020a7674(&data_021ec67c, sp64, sp18, sp10);
    func_02002a58(sp10);
}
}
