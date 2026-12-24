/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020abf54(...);                 
M2C_UNK func_020ace18(...);           
s32 func_020b780c(...);                             
s32 func_020b7be4(...);                             
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b8494(...); 
extern M2C_UNK data_ov060_02228f30;
extern M2C_UNK data_ov060_02228f38;
extern M2C_UNK data_ov060_02228f40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02223bdc(s8 *arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (func_020b7be4(arg0 + 0x30));
    func_020abf54(arg0 + 0x1C, 0x78);
    func_02002008(sp18, 1);
    func_020b8494(arg0 + 0x30, 1, 0x21, sp18);
    func_020b7d30(arg0 + 0x30, func_020b780c(0x2D));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02228f40));
    func_020a77b0(arg0 + 0x30, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02228f38));
    func_020a75c0(arg0 + 0x30, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228f30));
    func_020ace18(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
}
