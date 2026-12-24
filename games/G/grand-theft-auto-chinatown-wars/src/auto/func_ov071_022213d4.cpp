/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov071_02221424(...); 
extern M2C_UNK data_ov071_02226d60;
extern M2C_UNK data_ov071_02226d68;
extern M2C_UNK data_ov071_02227258;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022213d4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226d68));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov071_02226d60));
    func_ov071_02221424(&data_ov071_02227258, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
