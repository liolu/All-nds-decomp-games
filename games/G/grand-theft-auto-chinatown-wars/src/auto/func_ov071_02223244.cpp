/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a2908(...);           
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7790(...);   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b8618(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02225cb0;
extern M2C_UNK data_ov071_02226a10;
extern M2C_UNK data_ov071_02226de0;
extern M2C_UNK data_ov071_02226de8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02223244(s8 *arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0x294) = (s32) (0xA);
    func_020b8618(arg0 + 0x10C, 0);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov071_02226a10));
    func_020a2908(arg0 + 0x27C, sp24);
    func_02002a58(sp24);
    func_02002008(sp20, 5);
    func_020a3818(sp2C, &data_ov071_02225cb0);
    func_020a1694(arg0 + 0xD0, sp2C, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226de8));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226de0));
    func_020a7790(arg0 + 0x10C, arg0 + 0xD0, sp10);
    func_02002a58(sp10);
    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 1, 1, 1);
}
}
