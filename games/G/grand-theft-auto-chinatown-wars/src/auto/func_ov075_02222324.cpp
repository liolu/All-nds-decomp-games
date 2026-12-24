/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af7f4(...);            
M2C_UNK func_ov075_022211a4(...); 
extern M2C_UNK data_ov075_022265a0;
extern M2C_UNK data_ov075_022265a8;
extern M2C_UNK data_ov075_02226924;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02222324(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0x46);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_022265a8));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov075_022265a0));
    func_ov075_022211a4(&data_ov075_02226924, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
