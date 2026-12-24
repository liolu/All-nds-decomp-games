/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02017a78(...); 
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3a94(...); 
M2C_UNK func_020abd84(...);   
M2C_UNK func_020ad194(...);                   
s32 func_020af6c4(...);          
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_02228140;
extern M2C_UNK data_ov081_022288c8;
extern M2C_UNK data_ov081_022288d0;
extern M2C_UNK data_ov081_022288d8;
extern M2C_UNK data_ov081_02228b6c;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02223098(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov081_02228b6c, 1));
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov081_022288d8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov081_022288d0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov081_022288c8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C2, 7, 1, 0, 1);
    func_020ad194(&data_021ec67c);
    func_020a3818(sp24, &data_ov081_02228140);
    func_02017a78(sp30, arg0 + 0x40, sp24, 0x5A);
    func_020abd84(&data_021ec67c, sp30, 1);
    func_020a22a0(func_020a1988(0), 0xF, 0, 1);
}
}
