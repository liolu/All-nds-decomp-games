/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a693c(...);                      
s32 func_020a74d8(...);                       
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                      
M2C_UNK func_020af480(...);       
M2C_UNK func_ov098_0222770c(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222e758;

void func_ov098_02227680(s8 *arg0) {
    s32 sp0[2];
    s32 var_r5;

    func_020abcc4(sp0, &data_021ec67c);
    if (func_020a74d8(sp0) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp0);
    if (var_r5 != 0) {
        func_020af454(arg0);
        func_020a8454(&data_021ec7a8);
        M2C_FIELD(arg0, s32 *, 0x1BE4) = (s32) (0xB);
        M2C_FIELD(arg0, s8 *, 0x1BE8) = (s8) (1);
        func_ov098_0222770c(arg0 + 0x1550);
        if (func_020a74d8(arg0 + 0x1C28) != 0) {
            func_020a693c(arg0 + 0x1C28);
            ((VC0 *) (((s8 *) arg0 + 0x1C28)))->v();
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e758));
    }
}
}
