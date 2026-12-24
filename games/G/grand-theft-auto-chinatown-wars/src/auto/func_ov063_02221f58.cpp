/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
extern M2C_UNK data_ov063_0222f380;
extern M2C_UNK data_ov063_0222f388;
extern M2C_UNK data_ov063_0222f390;
extern M2C_UNK data_ov063_0222f3d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02221f58(s8 *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) (func_020af6c4(arg0, &data_ov063_0222f3d8, 0));
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov063_0222f390));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov063_0222f388));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov063_0222f380));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x1C, spC);
    func_02002a58(spC);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x4C3, 7, 1, 0, 1);
}
}
