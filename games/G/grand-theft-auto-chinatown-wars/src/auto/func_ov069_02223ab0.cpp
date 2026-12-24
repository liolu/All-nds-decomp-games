/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020adb90(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227cd0;
extern M2C_UNK data_ov069_02227ce0;
extern M2C_UNK data_ov069_02227cf0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02223ab0(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov069_02227cf0));
        func_020a77b0(arg0 + 0x28, sp10);
        func_02002a58(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov069_02227ce0));
    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_02227cd0));
    func_020adb90(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
