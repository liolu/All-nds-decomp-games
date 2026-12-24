/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
extern M2C_UNK data_ov084_02225ef8;
extern M2C_UNK data_ov084_02225f00;
extern M2C_UNK data_ov084_022260bc;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov084_0222130c(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (func_020af6c4(arg0, &data_ov084_022260bc, 0x1E));
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov084_02225f00));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov084_02225ef8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
}
}
