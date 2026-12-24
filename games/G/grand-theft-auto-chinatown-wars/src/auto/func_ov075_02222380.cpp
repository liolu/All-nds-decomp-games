/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_ov075_02222460(...);                
extern M2C_UNK data_ov075_02226538;
extern M2C_UNK data_ov075_02226540;
extern M2C_UNK data_ov075_02226548;
extern M2C_UNK data_ov075_02226550;
extern M2C_UNK data_ov075_02226558;
extern M2C_UNK data_ov075_022266a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02222380(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (func_020af6c4(arg0, &data_ov075_022266a0, 0));
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov075_02226558));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov075_02226550));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 1, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov075_02226548));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0x1B, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov075_02226540));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0x1C, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov075_02226538));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0x1D, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0, 0);
    func_ov075_02222460(arg0);
}
}
