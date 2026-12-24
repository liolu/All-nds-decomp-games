/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020acdf8(...);           
M2C_UNK func_020ace38(...);           
M2C_UNK func_020ace48(...);           
M2C_UNK func_020ace78(...);           
M2C_UNK func_020b61e8(...);   
s32 func_ov068_0222586c(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov068_0222bf08;
extern M2C_UNK data_ov068_0222bf10;
extern M2C_UNK data_ov068_0222bf18;
extern M2C_UNK data_ov068_0222bf20;
extern M2C_UNK data_ov068_0222bf28;
extern M2C_UNK data_ov068_0222bf30;
extern M2C_UNK data_ov068_0222bf38;
extern M2C_UNK data_ov068_0222bf40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02225598(s8 *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;
    s32 temp_r1_2;

    if (func_ov068_0222586c() == 0) {
        return;
    }
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x52) != 0) {
            func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov068_0222bf40));
            func_020b61e8(&data_021ebfe2, 7, sp38);
            func_02002a58(sp38);
        }
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov068_0222bf38));
        func_020a75c0(arg0 + 0x38, sp30);
        func_02002a58(sp30);
    } else {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov068_0222bf30));
        func_020ace38(arg0 + 0x1C, sp28);
        func_02002a58(sp28);
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x58));
    if ((1 & temp_r1) || (2 & temp_r1)) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov068_0222bf28));
        func_020ace78(arg0 + 0x1C, sp20);
        func_02002a58(sp20);
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x58));
    if ((4 & temp_r1_2) || (8 & temp_r1_2)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov068_0222bf20));
        func_020acdf8(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
    }
    if (0x20 & M2C_FIELD(arg0, s32 *, 0x58)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov068_0222bf18));
        func_020ace48(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov068_0222bf10));
    func_020a77b0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bf08));
    func_020a75c0(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
}
