/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ac32c(...);         
M2C_UNK func_020ace18(...);        
M2C_UNK func_ov069_022252b0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227868;
extern M2C_UNK data_ov069_02227870;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02225258(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020ac32c(&data_021ec67c, 0, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov069_02227870));
    func_020ace18(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_02227868));
    func_ov069_022252b0(arg0 + 0x1B4, sp0);
    func_02002a58(sp0);
}
}
