/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af7f4(...);            
M2C_UNK func_ov077_0222115c(...); 
extern M2C_UNK data_ov077_022271a0;
extern M2C_UNK data_ov077_022271a8;
extern M2C_UNK data_ov077_02227684;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02222524(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x46);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_022271a8));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov077_022271a0));
    func_ov077_0222115c(&data_ov077_02227684, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
