/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ac32c(...);         
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad598(...);              
M2C_UNK func_020adb90(...);        
M2C_UNK func_ov081_022219c0(...); 
M2C_UNK func_ov081_02223a84(...);           
M2C_UNK func_ov081_02223acc(...);     
M2C_UNK func_ov081_02223ad8(...);     
M2C_UNK func_ov081_02223b04(...);                
M2C_UNK func_ov081_02223d58(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_022287b8;
extern M2C_UNK data_ov081_022287c0;
extern M2C_UNK data_ov081_022287c8;
extern M2C_UNK data_ov081_022287d0;
extern M2C_UNK data_ov081_022287d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02223ba8(s8 *arg0) {
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov081_02223ad8(sp54, arg0 + 0x1C);
    func_020abcc4(sp4C, sp54);
    temp_r5 = (s32) (func_020a74d8(sp4C));
    func_02016c74(sp4C);
    func_02016c68(sp54);
    if (temp_r5 != 0) {
        func_ov081_02223d58(arg0 + 0x1C, 0xF);
        func_ov081_02223ad8(sp44, arg0 + 0x1C);
        func_020ac32c(sp44, 1, 0);
        func_02016c68(sp44);
        func_ov081_02223a84(arg0 + 0x1C, 0);
        func_ov081_02223ad8(sp3C, arg0 + 0x1C);
        func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov081_022287d8));
        func_020ace18(sp3C, sp34);
        func_02002a58(sp34);
        func_02016c68(sp3C);
    } else {
        func_ov081_02223d58(arg0 + 0x1C, 0xF);
        func_ov081_02223a84(arg0 + 0x1C, 1);
        func_ov081_02223ad8(sp2C, arg0 + 0x1C);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov081_022287d0));
        func_020ace08(sp2C, sp24);
        func_02002a58(sp24);
        func_02016c68(sp2C);
    }
    M2C_FIELD(arg0, s8 *, 0x1F5) = (s8) (1);
    if (M2C_FIELD(arg0, u8 *, 0x1DC) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1DC) = (u8) (1U);
        func_02016c80(arg0 + 0x200);
    }
    func_02001970(sp20, 0x800);
    func_ov081_022219c0(arg0 + 0x1C, 9, 0, sp20);
    func_ov081_02223ad8(sp18, arg0 + 0x1C);
    func_020ad598(sp18, 3);
    func_02016c68(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov081_022287c8));
    func_ov081_02223acc(arg0 + 0x1C, sp10);
    func_02002a58(sp10);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov081_022287c0));
        func_020a75c0(&data_021ec67c, sp8);
        func_02002a58(sp8);
        if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_022287b8));
            func_020adb90(&data_021ec67c, sp0);
            func_02002a58(sp0);
        }
    } else {
        func_ov081_02223b04(arg0);
    }
}
}
