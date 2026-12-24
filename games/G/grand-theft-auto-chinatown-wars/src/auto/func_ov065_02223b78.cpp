/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov065_02225798;
extern M2C_UNK data_ov065_02225a08;
extern M2C_UNK data_ov065_02225a10;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov065_02223b78(s8 *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov065_02225a10));
    func_02002008(sp10, 0x32);
    func_020a3818(sp14, &data_ov065_02225798);
    func_020a7674(&data_021ec67c, sp14, sp10, sp8);
    func_02002a58(sp8);
    if (M2C_FIELD(arg0, u8 *, 0x79D) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_02225a08));
        func_020b61e8(&data_021ebfe2, 0x168, sp0);
        func_02002a58(sp0);
    }
}
}
