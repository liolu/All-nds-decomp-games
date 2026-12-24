/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a2244(...); 
M2C_UNK func_020a2a3c(...);         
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
extern M2C_UNK data_ov063_0222e5c8;
extern M2C_UNK data_ov063_0222eab8;
extern M2C_UNK data_ov063_0222eb10;
extern M2C_UNK data_ov063_0222ed18;
extern M2C_UNK data_ov063_0222f3f0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02221210(s8 *arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov063_0222f3f0, 0xD2));
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov063_0222eb10));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov063_0222eab8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov063_0222ed18));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x19);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
    func_020ad194(&data_021ec67c);
    func_020a3818(sp2C, &data_ov063_0222e5c8);
    func_020abd84(&data_021ec67c, sp2C, 1);
    func_020a2a3c(spC, 0, 0);
    func_020a2244(func_020a1988(0), 0xF, spC, 0, 1);
    func_02002a58(spC);
}
}
