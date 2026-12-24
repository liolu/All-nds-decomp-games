/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a28(...);                   
s32 func_ov060_02225830(...);                  
M2C_UNK func_ov060_02225994(...);        
M2C_UNK func_ov060_02225da8(...);        
M2C_UNK func_ov060_02226064(...);        
extern M2C_UNK data_ov060_02228ba8;
extern M2C_UNK data_ov060_02228ce0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02225d08(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2a28(sp18);
    func_ov060_02225da8(func_ov060_02225830(arg0 + 0x1034, 0), sp18);
    func_02016c74(sp18);
    func_ov060_02226064(sp10, func_ov060_02225830(arg0 + 0x1034, 0));
    func_ov060_02225da8(func_ov060_02225830(arg0 + 0x1034, 1), sp10);
    func_02016c74(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02228ce0));
    func_ov060_02225994(func_ov060_02225830(arg0 + 0x1034, 0), sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228ba8));
    func_ov060_02225994(func_ov060_02225830(arg0 + 0x1034, 1), sp0);
    func_02002a58(sp0);
}
}
