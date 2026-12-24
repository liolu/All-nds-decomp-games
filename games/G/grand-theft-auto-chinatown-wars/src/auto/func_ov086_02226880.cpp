/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020aca90(...);   
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov086_022254cc(...);                
M2C_UNK func_ov086_0222625c(...);     
extern M2C_UNK data_021ec67c;

void func_ov086_02226880(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_020a74d8(arg0 + 0xC4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xC4)))->v();
    }
    func_ov086_0222625c(sp18, arg0 + 0x1C);
    temp_r5 = (s32) (func_020a74d8(sp18));
    func_02016c68(sp18);
    if (temp_r5 != 0) {
        func_ov086_0222625c(sp10, arg0 + 0x1C);
        temp_r5_2 = (s32) (func_020a6f30(sp10));
        func_02016c68(sp10);
        if (temp_r5_2 != 0) {
            func_ov086_0222625c(sp8, arg0 + 0x1C);
            func_020b400c(sp0, &data_021ec67c);
            func_020aca90(sp8, sp0, 0x60100000);
            func_020a2660(sp0);
            func_02016c68(sp8);
        }
        func_ov086_022254cc(arg0 + 0x1C);
    }
}
}
