/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7828(...);   
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa654(...);                    
M2C_UNK func_020aa9f0(...);                    
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b7848(...);           
M2C_UNK func_ov103_02226e48(...);     
M2C_UNK func_ov103_0222a274(...);     
M2C_UNK func_ov103_0222a280(...);     
M2C_UNK func_ov103_0222a28c(...); 
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222e228;
extern M2C_UNK data_ov103_0222e238;
extern M2C_UNK data_ov103_0222e5c8;

void func_ov103_0222a170(s8 *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020aa654(arg0 + 0x230, 0);
    func_020aa9f0(arg0 + 0x230, 0);
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov103_0222e5c8));
        func_020a7828(arg0 + 0x1B4, arg0 + 0x230, sp30);
        func_02002a58(sp30);
    }
    if (func_020aa570(arg0 + 0x23C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x23C)))->v();
    }
    func_020b7848(sp28, arg0 + 0x1B4);
    func_ov103_0222a274(arg0 + 0x558, sp28);
    func_02016c74(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov103_0222e228));
    func_ov103_0222a280(arg0 + 0x558, sp20);
    func_02002a58(sp20);
    func_ov103_02226e48(sp18, arg0 + 0x331C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e238));
    func_ov103_0222a28c(arg0 + 0x558, sp18, sp10);
    func_02002a58(sp10);
    func_020b01b8(sp18);
    func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 1, 1, 1);
}
}
