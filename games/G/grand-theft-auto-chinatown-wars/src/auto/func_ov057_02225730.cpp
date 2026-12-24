/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af480(...);       
M2C_UNK func_020b785c(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a760;
extern M2C_UNK data_ov057_0222a768;

void func_ov057_02225730(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x14C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x14C)))->v();
    }
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b785c(arg0 + 0x14C, sp0);
        func_02016c74(sp0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a768));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a760));
}
}
