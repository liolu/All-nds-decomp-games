/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                       
M2C_UNK func_020aab5c(...);            
s32 func_020aac08(...);                          
M2C_UNK func_020b61e8(...);   
s32 func_020b7be4(...);                       
M2C_UNK func_020b8744(...);                   
M2C_UNK func_ov080_02224028(...);     
M2C_UNK func_ov080_0222403c(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov080_022290c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_02226fa4(s8 *arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r5_2;

    func_ov080_0222403c(sp40, arg0 + 0xD8);
    M2C_FIELD(arg0, s32 *, 0x720) = (s32) ((s32) (func_020b7be4(sp40) - 0x1E));
    func_02016c74(sp40);
    if (func_020aac08(arg0 + 0x71C) != 0) {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x720));
        if (temp_r1 > 0) {
            func_020aab5c(arg0 + 0x71C, temp_r1, 0);
            return;
        }
        func_ov080_02224028(sp38, arg0 + 0x10C);
        temp_r5 = (s32) (func_020a74d8(sp38));
        func_02016c68(sp38);
        if (temp_r5 != 0) {
            func_ov080_02224028(sp30, arg0 + 0x10C);
            func_020a7004(sp30, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_02016c68(sp30);
        }
        func_ov080_0222403c(sp28, arg0 + 0xD8);
        temp_r5_2 = (s32) (func_020a74d8(sp28));
        func_02016c74(sp28);
        if (temp_r5_2 != 0) {
            func_ov080_0222403c(sp20, arg0 + 0xD8);
            func_020b8744(sp20);
            func_02016c74(sp20);
        }
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov080_022290c0));
        func_020b61e8(&data_021ebfe2, 0xA, sp18);
        func_02002a58(sp18);
    }
}
}
