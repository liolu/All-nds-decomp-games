/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov079_0222182c(...); 
extern M2C_UNK data_ov079_022249b0;
extern M2C_UNK data_ov079_022249b8;
extern M2C_UNK data_ov079_02224d58;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_022217dc(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov079_022249b8));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov079_022249b0));
    func_ov079_0222182c(&data_ov079_02224d58, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
