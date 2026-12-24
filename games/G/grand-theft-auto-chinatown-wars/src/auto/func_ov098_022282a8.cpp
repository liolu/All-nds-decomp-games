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
s32 func_020a6c54(...);                  
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                      
M2C_UNK func_ov098_02228340(...);           
M2C_UNK func_ov098_02228750(...);                
M2C_UNK func_ov098_02228834(...);     
M2C_UNK func_ov098_0222acc8(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e230;

void func_ov098_022282a8(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = (s32) (func_020a6c54(sp8, arg0 + 0x1AA8));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020af454(arg0);
        M2C_FIELD(arg0, s8 *, 0x1BE8) = (s8) (1);
        if (func_020aa570(arg0 + 0x1BEC) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1BEC)))->v();
        }
        func_ov098_0222acc8(arg0);
        func_ov098_02228340(arg0 + 0x3A0, 1);
        func_ov098_02228750(arg0 + 0x160C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e230));
        func_ov098_02228834(arg0 + 0xB4, sp0);
        func_02002a58(sp0);
    }
}
}
