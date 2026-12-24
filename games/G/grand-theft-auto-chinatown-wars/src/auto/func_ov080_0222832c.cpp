/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a77b0(...);        
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020adc10(...);        
s32 func_020b787c(...);                       
M2C_UNK func_020b8bb8(...);        
M2C_UNK func_ov080_02224028(...);     
M2C_UNK func_ov080_0222403c(...);     
M2C_UNK func_ov080_02226668(...);                
M2C_UNK func_ov080_022286a0(...);     
M2C_UNK func_ov080_022286ac(...);     
M2C_UNK func_ov080_022286b8(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02229058;
extern M2C_UNK data_ov080_02229060;
extern M2C_UNK data_ov080_02229068;
extern M2C_UNK data_ov080_02229070;
extern M2C_UNK data_ov080_02229078;
extern M2C_UNK data_ov080_02229080;
extern M2C_UNK data_ov080_02229088;
extern M2C_UNK data_ov080_02229090;
extern M2C_UNK data_ov080_02229098;
extern M2C_UNK data_ov080_022290a0;
extern M2C_UNK data_ov080_022290a8;
extern M2C_UNK data_ov080_022290b0;
extern M2C_UNK data_ov080_02229150;
extern M2C_UNK data_ov080_02229318;
extern M2C_UNK data_ov080_02229338;

void func_ov080_0222832c(s8 *arg0) {
    s32 spD0[2];
    s32 spC8[2];
    s32 spC0[2];
    s32 spB8[2];
    s32 spB0[2];
    s32 spA8[2];
    s32 spA0[2];
    s32 sp98[2];
    s32 sp90[2];
    s32 sp88[2];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r6_2;
    s32 var_r4_2;
    s32 temp_r4_4;

    func_01fff558(spD0, arg0, *(PAIR8 *) (&data_ov080_022290b0));
    func_020a75c0(&data_021ec67c, spD0);
    func_02002a58(spD0);
    func_01fff558(spC8, arg0, *(PAIR8 *) (&data_ov080_022290a8));
    func_020adc10(&data_021ec67c, spC8);
    func_02002a58(spC8);
    if (M2C_FIELD(arg0, u8 *, 0x114) == 0) {
        func_ov080_02224028(spC0, arg0 + 0x10C);
        temp_r4 = (s32) (func_020a74d8(spC0));
        func_02016c68(spC0);
        if (temp_r4 != 0) {
            func_ov080_02224028(spB8, arg0 + 0x10C);
            func_01fff558(spB0, arg0, *(PAIR8 *) (&data_ov080_022290a0));
            func_020a75c0(spB8, spB0);
            func_02002a58(spB0);
            func_02016c68(spB8);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x2E5) == 1) {
        func_01fff558(spA8, arg0, *(PAIR8 *) (&data_ov080_02229098));
        func_ov080_022286a0(arg0 + 0x16C, spA8);
        func_02002a58(spA8);
        func_01fff558(spA0, arg0, *(PAIR8 *) (&data_ov080_02229090));
        func_ov080_022286a0(arg0 + 0x228, spA0);
        func_02002a58(spA0);
        func_01fff558(sp98, arg0, *(PAIR8 *) (&data_ov080_02229088));
        func_ov080_022286ac(arg0 + 0x228, sp98);
        func_02002a58(sp98);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2E4) == 1) {
        func_ov080_0222403c(sp90, arg0 + 0x94);
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        if (func_020a74d8(sp90) != 0) {
            func_ov080_0222403c(sp88, arg0 + 0x94);
            var_r6 = (s32) (1);
            if (func_020a6f30(sp88) != 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp88);
        }
        func_02016c74(sp90);
        if (var_r4 != 0) {
            func_ov080_0222403c(sp80, arg0 + 0x94);
            temp_r4_2 = (s32) (func_020b787c(sp80));
            func_02016c74(sp80);
            if (temp_r4_2 != 0) {
                func_01fff558(sp78, arg0, *(PAIR8 *) (&data_ov080_02229080));
                func_020ace18(&data_021ec67c, sp78);
                func_02002a58(sp78);
                func_01fff558(sp70, arg0, *(PAIR8 *) (&data_ov080_02229078));
                func_020ace08(&data_021ec67c, sp70);
                func_02002a58(sp70);
                func_ov080_0222403c(sp68, arg0 + 0x94);
                func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov080_02229070));
                func_020b8bb8(sp68, sp60);
                func_02002a58(sp60);
                func_02016c74(sp68);
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xCC) == 1) {
        func_ov080_0222403c(sp58, arg0 + 0x94);
        temp_r4_3 = (s32) (func_020a74d8(sp58));
        func_02016c74(sp58);
        if (temp_r4_3 != 0) {
            func_ov080_0222403c(sp50, arg0 + 0x94);
            func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov080_02229068));
            func_020a77b0(sp50, sp48);
            func_02002a58(sp48);
            func_02016c74(sp50);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x724) == 1) {
        func_ov080_0222403c(sp40, arg0 + 0xD8);
        var_r6_2 = (s32) (0);
        var_r4_2 = (s32) (0);
        if (func_020a74d8(sp40) != 0) {
            func_ov080_0222403c(sp38, arg0 + 0xD8);
            var_r6_2 = (s32) (1);
            if (func_020a6f30(sp38) != 0) {
                var_r4_2 = (s32) (1);
            }
        }
        if (var_r6_2 != 0) {
            func_02016c74(sp38);
        }
        func_02016c74(sp40);
        if (var_r4_2 != 0) {
            func_ov080_0222403c(sp30, arg0 + 0xD8);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov080_02229060));
            func_020a77b0(sp30, sp28);
            func_02002a58(sp28);
            func_02016c74(sp30);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x72C) == 1) {
        func_ov080_02226668(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x9C4) == 1) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov080_02229058));
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov080_02229150));
        func_ov080_022286b8(arg0 + 0x96C, sp20, sp18);
        func_02002a58(sp18);
        func_02002a58(sp20);
    }
    if (M2C_FIELD(arg0, u8 *, 0xCD) == 1) {
        func_ov080_0222403c(sp10, arg0 + 0x94);
        temp_r4_4 = (s32) (func_020a74d8(sp10));
        func_02016c74(sp10);
        if (temp_r4_4 != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov080_02229338));
            func_020ace18(&data_021ec67c, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_02229318));
            func_020ace08(&data_021ec67c, sp0);
            func_02002a58(sp0);
        }
    }
}
}
