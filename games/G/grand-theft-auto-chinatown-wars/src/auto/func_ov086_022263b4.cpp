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
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);              
s32 func_020a74d8(...);                             
M2C_UNK func_020a7600(...); 
M2C_UNK func_020b43d0(...); 
s32 func_ov086_022250b4(...);                    
M2C_UNK func_ov086_022250d8(...);                
M2C_UNK func_ov086_0222625c(...);     
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_02229f88;

void func_ov086_022263b4(s8 *arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0xC4) != 0) {
        func_020b43d0(&data_021ebfe8, 0x17E, 0x3C, 0xD, 0, 0, 0x3F);
        ((VC0 *) (((s8 *) arg0 + 0xC4)))->v();
    }
    if (func_ov086_022250b4(arg0 + 0x1C) != 0) {
        func_ov086_0222625c(sp34, arg0 + 0x1C);
        func_020a7004(sp34, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_02016c68(sp34);
        func_ov086_0222625c(sp2C, arg0 + 0x1C);
        func_020a719c(sp2C, 0);
        func_02016c68(sp2C);
        func_ov086_022250d8(arg0 + 0x1C);
        func_ov086_0222625c(sp24, arg0 + 0x1C);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov086_02229f88));
        func_02002008(sp20, 0x28);
        func_020a7600(sp24, &data_021ec67c, sp20, sp18);
        func_02002a58(sp18);
        func_02016c68(sp24);
    }
}
}
