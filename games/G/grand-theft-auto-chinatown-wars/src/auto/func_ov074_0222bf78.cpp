/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov074_0222bfbc(...); 
extern M2C_UNK data_ov074_0222e5d8;
extern M2C_UNK data_ov074_0222ea60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222bf78(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222e5d8));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ea60));
    func_ov074_0222bfbc(arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
