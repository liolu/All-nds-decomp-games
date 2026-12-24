/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af7f4(...);            
M2C_UNK func_ov062_02221554(...); 
extern M2C_UNK data_ov062_02228a68;
extern M2C_UNK data_ov062_022290a0;
extern M2C_UNK data_ov062_02229598;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_022214f8(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x46);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov062_02228a68));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov062_022290a0));
    func_ov062_02221554(&data_ov062_02229598, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
