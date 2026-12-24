/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020abc14(...);           
M2C_UNK func_020ac968(...);      
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ace88(...);                 
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov078_02224c88(...); 
M2C_UNK func_ov078_02224e98(...);   
M2C_UNK func_ov078_02224f74(...); 
M2C_UNK func_ov078_02224fc0(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02231710;
extern M2C_UNK data_ov078_02231718;
extern M2C_UNK data_ov078_02231720;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_022259f8(s8 *arg0) {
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

    if (func_020a74d8(arg0 + 0x2C) == 0) {
        return;
    }
    func_020af454(arg0);
    func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov078_02231720));
    func_020ace08(&data_021ec67c, sp48);
    func_02002a58(sp48);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov078_02231718));
    func_020ace18(&data_021ec67c, sp40);
    func_02002a58(sp40);
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        func_020abc14(sp38, arg0 + 0x2C);
        func_ov078_02224c88(M2C_FIELD(arg0, s32 *, 0x58), sp38, 2, 1);
        func_02016c68(sp38);
        func_020abc14(sp30, arg0 + 0x2C);
        func_ov078_02224e98(M2C_FIELD(arg0, s32 *, 0x58), sp30, 6);
        func_02016c68(sp30);
        func_020abc14(sp28, arg0 + 0x2C);
        func_ov078_02224e98(M2C_FIELD(arg0, s32 *, 0x58), sp28, 0xD);
        func_02016c68(sp28);
        func_020abc14(sp20, arg0 + 0x2C);
        func_ov078_02224e98(M2C_FIELD(arg0, s32 *, 0x58), sp20, 0x13);
        func_02016c68(sp20);
        func_020abc14(sp18, arg0 + 0x2C);
        func_ov078_02224f74(M2C_FIELD(arg0, s32 *, 0x58), sp18, 0xF, 0x1E);
        func_02016c68(sp18);
        func_020abc14(sp10, arg0 + 0x2C);
        func_ov078_02224fc0(M2C_FIELD(arg0, s32 *, 0x58), sp10, 0x2D, 0x3C);
        func_02016c68(sp10);
    } else {
        func_020ace88(arg0 + 0x2C, 6);
        func_020ace88(arg0 + 0x2C, 0xD);
        func_020ace88(arg0 + 0x2C, 0x13);
        func_020b400c(sp8, &data_021ec67c);
        func_020ac968(arg0 + 0x2C, sp8, 0x100000);
        func_020a2660(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231710));
    func_020a75c0(arg0 + 0x2C, sp0);
    func_02002a58(sp0);
}
}
