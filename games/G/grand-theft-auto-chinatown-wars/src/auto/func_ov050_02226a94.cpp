/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af480(...);       
M2C_UNK func_ov050_022252a4(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b550;
extern M2C_UNK data_ov050_0222b558;

void func_ov050_02226a94(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if (func_020aa570(arg0 + 0x508) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x508)))->v();
    }
    func_020a8454(&data_021ec7a8);
    func_ov050_022252a4(arg0 + 0x5D8);
    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp0));
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b558));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b550));
}
}
