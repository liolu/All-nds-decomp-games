/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7650(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
s32 func_020aa5f0(...); 
M2C_UNK func_ov079_02222bc8(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_02224448;
extern M2C_UNK data_ov079_02224a78;

void func_ov079_02222c34(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_020a14b8(sp2C);
    if (func_020aa570(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x26C) = (s8) (1);
    func_02002008(sp28, 0x14);
    func_020a3818(sp40, &data_ov079_02224448);
    func_020a1694(sp2C, sp40, sp28);
    func_020a6b2c(sp20, &data_021ec67c);
    func_02001970(sp1C, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(sp2C, sp20, sp1C));
    func_020a6bcc(sp20);
    if (temp_r5 != 0) {
        func_020a8364(&data_021ec7a8, 0x4CB, 0, 0, 1, 1, 1, 1);
        M2C_FIELD(arg0, s8 *, 0x26D) = (s8) (1);
        M2C_FIELD(arg0, s8 *, 0x268) = (s8) (0);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov079_02224a78));
        func_02002008(sp18, 0x15);
        func_020a3818(sp34, &data_ov079_02224448);
        func_020a7650(&data_021ec67c, sp34, sp18, sp10);
        func_02002a58(sp10);
    } else {
        func_ov079_02222bc8(arg0);
    }
    func_020a17c8(sp2C);
}
}
