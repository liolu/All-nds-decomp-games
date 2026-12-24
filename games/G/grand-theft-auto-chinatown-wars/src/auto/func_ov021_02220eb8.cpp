/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01ff80e0(...);                  
M2C_UNK func_01fff558(...);     
M2C_UNK func_020a6cf8(...);               
M2C_UNK func_020a6ff0(...);                      
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                 
M2C_UNK func_020a71f4(...);                 
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020a7508(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020b61e8(...);       
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov021_02232190;

void func_ov021_02220eb8(s8 *arg0) {
    s32 sp20[3];
    s32 sp18[2];

    M2C_FIELD(arg0, s8 *, 0x20) = (s8) (0);
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        if (func_020a7508(arg0 + 0x5C) != 0) {
            func_020a6ff0(arg0 + 0x5C);
        }
        if (func_020aa570(arg0 + 0xA0) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xA0)))->v();
        }
        func_020a7004(arg0 + 0x5C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a719c(arg0 + 0x5C, 1);
        func_020a71f4(arg0 + 0x5C, 0);
        if (func_020a74d8(arg0 + 0x54) != 0) {
            func_020a72ac(arg0 + 0x54, 0);
        }
        func_020a6cf8(sp20, arg0 + 0x5C);
        M2C_FIELD(arg0, s32 *, 0x8C) = (s32) ((*(s32 *) sp20));
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) (M2C_FIELD(sp20, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(sp20, s32 *, 8));
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov021_02232190));
        func_020b61e8(&data_021ebfe2, 1, sp18);
        func_01ff80e0((*(s32 *) sp18), sp18);
    }
}
}
