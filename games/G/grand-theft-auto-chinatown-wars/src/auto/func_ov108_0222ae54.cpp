/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020170a4(...);                         
s32 func_020a74d8(...);                       
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020af480(...);       
s32 func_020b7bd4(...);                       
M2C_UNK func_020b7cc0(...);              
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov108_022276cc(...);     
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222e088;

void func_ov108_0222ae54(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020170a4(1);
    if (func_020aa570(arg0 + 0x31A0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x31A0)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_ov108_022276cc(sp18, arg0 + 0x2C);
    temp_r5 = (s32) (func_020a74d8(sp18));
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_ov108_022276cc(sp10, arg0 + 0x2C);
        func_020b8618(sp10, 1);
        func_02016c74(sp10);
        func_ov108_022276cc(sp8, arg0 + 0x2C);
        temp_r5_2 = (s32) (func_020b7bd4(sp8));
        func_02016c74(sp8);
        if (temp_r5_2 != 0) {
            func_ov108_022276cc(sp0, arg0 + 0x2C);
            func_020b7cc0(sp0, 1);
            func_02016c74(sp0);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222e088));
}
}
