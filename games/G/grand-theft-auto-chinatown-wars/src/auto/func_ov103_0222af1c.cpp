/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
s32 func_ov103_0222257c(...);               
M2C_UNK func_ov103_0222b03c(...); 
M2C_UNK func_ov103_0222b0d0(...);                
M2C_UNK func_ov103_0222b0fc(...);                
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222dac8;
extern M2C_UNK data_ov103_0222e210;
extern M2C_UNK data_ov103_0222e218;
extern M2C_UNK data_ov103_0222ea38;

void func_ov103_0222af1c(s8 *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x1D4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1D4)))->v();
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov103_0222ea38));
    func_020a3818(sp28, &data_ov103_0222dac8);
    func_ov103_0222b03c(arg0 + 0x1EC, sp28, sp20);
    func_02002a58(sp20);
    func_ov103_0222257c(arg0 + 0x19C, 0);
    if (func_020a74d8() != 0) {
        func_ov103_0222257c(arg0 + 0x19C, 0);
        if (func_020a6f30() != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov103_0222e218));
            func_020a75c0(func_ov103_0222257c(arg0 + 0x19C, 0), sp18);
            func_02002a58(sp18);
        }
    }
    func_ov103_0222257c(arg0 + 0x19C, 1);
    if (func_020a74d8() != 0) {
        func_ov103_0222257c(arg0 + 0x19C, 1);
        if (func_020a6f30() != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e210));
            func_020a75c0(func_ov103_0222257c(arg0 + 0x19C, 1), sp10);
            func_02002a58(sp10);
        }
    }
    func_ov103_0222b0d0(arg0);
    func_ov103_0222b0fc(arg0);
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
}
}
