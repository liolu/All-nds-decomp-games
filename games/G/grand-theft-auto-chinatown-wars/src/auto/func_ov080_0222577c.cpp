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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020ace08(...);        
M2C_UNK func_020af480(...);       
s32 func_020b787c(...);                       
M2C_UNK func_020b8bb8(...);        
M2C_UNK func_ov080_0222403c(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02229160;
extern M2C_UNK data_ov080_02229168;
extern M2C_UNK data_ov080_02229170;
extern M2C_UNK data_ov080_02229178;

void func_ov080_0222577c(s8 *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r5;

    func_ov080_0222403c(sp38, arg0 + 0x94);
    temp_r5 = (s32) (func_020a74d8(sp38));
    func_02016c74(sp38);
    if (temp_r5 == 0) {
        return;
    }
    func_ov080_0222403c(sp30, arg0 + 0x94);
    temp_r5_2 = (s32) (func_020a6f30(sp30));
    func_02016c74(sp30);
    if (temp_r5_2 != 0) {
        func_ov080_0222403c(sp28, arg0 + 0x94);
        if (func_020b787c(sp28) == 0) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        func_02016c74(sp28);
        if (var_r5 != 0) {
            M2C_FIELD(arg0, s8 *, 0xCE) = (s8) (1);
            func_020a8454(&data_021ec7a8);
            if (func_020aa570(arg0 + 0xBC) != 0) {
                ((VC1 *) (((s8 *) arg0 + 0xBC)))->v();
            }
            func_ov080_0222403c(sp20, arg0 + 0x94);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov080_02229178));
            func_020a75c0(sp20, sp18);
            func_02002a58(sp18);
            func_02016c74(sp20);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x2E4) == 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_02229170));
            func_020ace08(&data_021ec67c, sp10);
            func_02002a58(sp10);
            func_ov080_0222403c(sp8, arg0 + 0x94);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_02229168));
            func_020b8bb8(sp8, sp0);
            func_02002a58(sp0);
            func_02016c74(sp8);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0xCE) = (s8) (1);
        func_020a8454(&data_021ec7a8);
        if (func_020aa570(arg0 + 0xBC) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xBC)))->v();
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229160));
    }
}
}
