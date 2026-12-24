/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020af480(...);       
s32 func_020b7bd4(...);                       
M2C_UNK func_020b7cc0(...);              
M2C_UNK func_ov080_02222adc(...);                   
M2C_UNK func_ov080_0222403c(...);     
extern M2C_UNK data_ov080_02229348;

void func_ov080_02225950(s8 *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r6;
    s32 var_r4;

    func_ov080_02222adc(arg0 + 0x16C);
    func_ov080_02222adc(arg0 + 0x228);
    if (func_020aa570(arg0 + 0x100) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x100)))->v();
    }
    if (func_020aa570(arg0 + 0xBC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xBC)))->v();
    }
    func_ov080_0222403c(sp30, arg0 + 0xD8);
    temp_r4 = (s32) (func_020a74d8(sp30));
    func_02016c74(sp30);
    if (temp_r4 != 0) {
        func_ov080_0222403c(sp28, arg0 + 0xD8);
        temp_r4_2 = (s32) (func_020b7bd4(sp28));
        func_02016c74(sp28);
        if (temp_r4_2 != 0) {
            func_ov080_0222403c(sp20, arg0 + 0xD8);
            func_020b7cc0(sp20, 1);
            func_02016c74(sp20);
        }
    }
    func_ov080_0222403c(sp18, arg0 + 0x94);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp18) != 0) {
        func_ov080_0222403c(sp10, arg0 + 0x94);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp10) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp10);
    }
    func_02016c74(sp18);
    if (var_r4 != 0) {
        func_ov080_0222403c(sp8, arg0 + 0x94);
        temp_r4_3 = (s32) (func_020b7bd4(sp8));
        func_02016c74(sp8);
        if (temp_r4_3 != 0) {
            func_ov080_0222403c(sp0, arg0 + 0x94);
            func_020b7cc0(sp0, 1);
            func_02016c74(sp0);
        }
    }
    M2C_FIELD(arg0, s8 *, 0x2E4) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x2E5) = (s8) (0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229348));
}
}
