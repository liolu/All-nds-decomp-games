/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020abe24(...); 
s8 *func_ov103_0222257c(...);             
M2C_UNK func_ov103_02229350(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222e380;

void func_ov103_02229284(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r4;

    if (func_020aa570(arg0 + 0x248) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x248)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    var_r4 = (s32) (0);
    do {
        func_ov103_0222257c(arg0 + 0x19C, var_r4);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov103_0222257c(arg0 + 0x19C, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if (func_020a74d8(arg0 + 0x1C8) != 0) {
        func_020a72ac(arg0 + 0x1C8, 0);
    }
    func_020a6cf8(sp8, &data_021ec67c);
    func_020abe24(&data_021ec67c, sp8, 1, 1);
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020a72ac(arg0 + 0x1B4, 0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e380));
    func_ov103_02229350(arg0 + 0x108, sp0);
    func_02002a58(sp0);
}
}
