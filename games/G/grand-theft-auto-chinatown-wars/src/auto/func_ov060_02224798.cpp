/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7790(...);   
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020ace08(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov060_02228de8;
extern M2C_UNK data_ov060_02228df0;
extern M2C_UNK data_ov060_02228df8;
extern M2C_UNK data_ov060_02228e00;
extern M2C_UNK data_ov060_02228e08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02224798(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov060_02228e08));
        func_020a7790(arg0 + 0x1C, arg0 + 0x34, sp20);
        func_02002a58(sp20);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov060_02228e00));
    func_020a77b0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02228df8));
    func_020a77b0(arg0 + 0x24, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02228df0));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228de8));
    func_020b61e8(&data_021ebfe2, 0x78, sp0);
    func_02002a58(sp0);
}
}
