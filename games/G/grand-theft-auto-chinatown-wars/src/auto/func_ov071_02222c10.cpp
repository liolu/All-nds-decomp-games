/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                         
s32 func_020a1988(...);                             
M2C_UNK func_020a21e4(...); 
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020b43d0(...); 
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov071_02226da0;
extern M2C_UNK data_ov071_02226da8;
extern M2C_UNK data_ov071_02226db0;
extern M2C_UNK data_ov071_02226db8;
extern M2C_UNK data_ov071_02226ebc;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02222c10(s8 *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cbc(arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov071_02226ebc, 0x46));
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov071_02226db8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov071_02226db0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov071_02226da8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1D, sp14);
    func_02002a58(sp14);
    func_020a2e2c(1, 0);
    func_020b43d0(&data_021ebfe8, 0x1C2, 0x7F, 3, 0, 0, 0x3F);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov071_02226da0));
    func_020a21e4(func_020a1988(0), 1, spC, 0, 1);
    func_02002a58(spC);
}
}
