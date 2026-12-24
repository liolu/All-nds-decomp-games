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
extern M2C_UNK data_ov069_02227b88;
extern M2C_UNK data_ov069_02227b90;
extern M2C_UNK data_ov069_02227b98;
extern M2C_UNK data_ov069_02227ba0;
extern M2C_UNK data_ov069_02227ba8;
extern M2C_UNK data_ov069_02227d20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02222178(s8 *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov069_02227d20, 1));
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov069_02227ba8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov069_02227ba0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov069_02227b98));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov069_02227b90));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov069_02227b88));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), -1, 7, 1, 0, 1);
}
}
