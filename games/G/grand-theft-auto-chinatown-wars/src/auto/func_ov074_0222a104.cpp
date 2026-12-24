/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                    
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
extern M2C_UNK data_ov074_0222e064;
extern M2C_UNK data_ov074_0222ed60;
extern M2C_UNK data_ov074_0222ed68;
extern M2C_UNK data_ov074_0222ed70;
extern M2C_UNK data_ov074_0222ed78;
extern M2C_UNK data_ov074_0222f05c;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222a104(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cbc(arg0 + 0x38);
    func_02016cbc(arg0 + 0x40, arg2);
    func_02016cbc(arg0 + 0x48, arg3);
    func_02002008(sp2C, 3);
    func_020a3818(sp30, &data_ov074_0222e064);
    func_020a1694(arg0 + 0x58, sp30, sp2C);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov074_0222f05c, 0));
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov074_0222ed78));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov074_0222ed70));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov074_0222ed68));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov074_0222ed60));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4E1, 7, 1, 0, 1);
}
}
