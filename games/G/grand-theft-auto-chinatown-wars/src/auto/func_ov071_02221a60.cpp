/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
M2C_UNK func_ov071_02221b04(...);                
extern M2C_UNK data_ov071_02226cd0;
extern M2C_UNK data_ov071_02226cd8;
extern M2C_UNK data_ov071_02226ce0;
extern M2C_UNK data_ov071_02226ea4;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02221a60(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov071_02226ea4, 1));
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov071_02226ce0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov071_02226cd8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov071_02226cd0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x17);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_ov071_02221b04(arg0);
}
}
