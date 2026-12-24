/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abf34(...);                 
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020acd88(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov046_022259e0;
extern M2C_UNK data_ov046_022259ec;

void func_ov046_022234ac(s8 *arg0) {
    s32 sp24[3];
    s32 sp18[3];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a7004(arg0 + 0x4C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x54) >= 2) {
            func_020ac40c(arg0 + 0x4C, 0);
            func_020a3818(sp24, &data_ov046_022259e0);
            func_020abd84(arg0 + 0x4C, sp24, 1);
            func_020abdb8(arg0 + 0x4C, 0x5A);
            func_020abf34(arg0 + 0x4C, 0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x54) >= 2) {
        func_020acd88(&data_021ec67c);
        func_020a3818(sp18, &data_ov046_022259ec);
        func_020abd84(&data_021ec67c, sp18, 1);
        func_020abdb8(&data_021ec67c, 0x13B);
    }
}
}
