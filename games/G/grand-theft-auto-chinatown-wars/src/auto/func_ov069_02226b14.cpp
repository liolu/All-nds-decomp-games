/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a76a8(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020ace08(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227988;
extern M2C_UNK data_ov069_02227998;
extern M2C_UNK data_ov069_02227ae0;
extern M2C_UNK data_ov069_02227ae8;
extern M2C_UNK data_ov069_02227b00;
extern M2C_UNK data_ov069_02227b08;
extern M2C_UNK data_ov069_02227b10;
extern M2C_UNK data_ov069_02227b18;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02226b14(s8 *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a6f30(arg0 + 0x50) != 0)) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov069_02227b18));
        func_020a75c0(arg0 + 0x50, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov069_02227b10));
        func_020a76a8(arg0 + 0x50, sp30);
        func_02002a58(sp30);
    }
    if ((func_020a74d8(arg0 + 0x48) != 0) && (func_020a6f30(arg0 + 0x48) != 0)) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov069_02227b08));
        func_020a75c0(arg0 + 0x48, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov069_02227b00));
        func_020a76a8(arg0 + 0x48, sp20);
        func_02002a58(sp20);
    }
    if ((func_020a74d8(arg0 + 0x60) != 0) && (func_020a6f30(arg0 + 0x60) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov069_02227998));
            func_020a77b0(arg0 + 0x60, sp18);
            func_02002a58(sp18);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov069_02227988));
        func_020a76a8(arg0 + 0x60, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov069_02227ae8));
        func_020a75c0(arg0 + 0x60, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_02227ae0));
    func_020ace08(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
