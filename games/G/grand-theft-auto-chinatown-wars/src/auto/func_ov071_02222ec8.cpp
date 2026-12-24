/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020b01d8(...);                    
M2C_UNK func_ov071_02221424(...); 
extern M2C_UNK data_ov071_02226d40;
extern M2C_UNK data_ov071_02226d48;
extern M2C_UNK data_ov071_02226d50;
extern M2C_UNK data_ov071_02226d58;
extern M2C_UNK data_ov071_02226e8c;
extern M2C_UNK data_ov071_02227258;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02222ec8(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_02016cbc(arg0 + 0xD0, arg2);
    func_020b01d8(arg0 + 0x34, arg1);
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (func_020af6c4(arg0, &data_ov071_02226e8c, 0x46));
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0xCC), 0, 0);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov071_02226d58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0xCC), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov071_02226d50));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0xCC), 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226d48));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov071_02226d40));
    func_ov071_02221424(&data_ov071_02227258, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
