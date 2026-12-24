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
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020aabd0(...);                      
s32 func_020aac08(...);                          
M2C_UNK func_020af480(...);       
M2C_UNK func_ov080_02222adc(...);                
M2C_UNK func_ov080_02223e4c(...);        
s32 func_ov080_02223e58(...);               
M2C_UNK func_ov080_02224028(...);     
M2C_UNK func_ov080_02226988(...);                      
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02229500;

void func_ov080_02226860(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020a8454(&data_021ec7a8);
    if ((M2C_FIELD(arg0, u8 *, 0x724) == 1) && (func_020aac08(arg0 + 0x71C) != 0)) {
        func_020aabd0(arg0 + 0x71C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2E5) == 1) {
        func_ov080_02222adc(arg0 + 0x16C);
        func_ov080_02222adc(arg0 + 0x228);
    }
    if (func_020aa570(arg0 + 0xBC) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xBC)))->v();
    }
    if (func_020aa570(arg0 + 0x100) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x100)))->v();
    }
    var_r4 = (s32) (0);
    do {
        func_ov080_02223e4c(sp8, func_ov080_02223e58(arg0 + 0x2E8, var_r4));
        temp_r6 = (s32) (func_020a74d8(sp8));
        func_02016c68(sp8);
        if (temp_r6 != 0) {
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02226988();
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    func_ov080_02224028(sp0, arg0 + 0x10C);
    if (func_020a6f30(sp0) == 0) {
        var_r4_2 = (s32) (1);
    } else {
        var_r4_2 = (s32) (0);
    }
    func_02016c68(sp0);
    if (var_r4_2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x114) = (s8) (1);
    }
    M2C_FIELD(arg0, u8 *, 0x724) = (u8) (0U);
    M2C_FIELD(arg0, s8 *, 0x72C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x9C4) = (s8) (0);
    M2C_FIELD(arg0, u8 *, 0x2E5) = (u8) (0U);
    M2C_FIELD(arg0, s8 *, 0xCD) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xCC) = (s8) (0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229500));
}
}
