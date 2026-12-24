/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222eba8;
extern M2C_UNK data_ov063_0222ed08;
extern M2C_UNK data_ov063_0222efc0;
extern M2C_UNK data_ov063_0222efc8;
extern M2C_UNK data_ov063_0222efd0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02221040(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov063_0222eba8));
    func_020b61e8(&data_021ebfe2, 0x64, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222efc0));
    func_020b61e8(&data_021ebfe2, 0x96, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222ed08));
    func_020b61e8(&data_021ebfe2, 0xAA, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222efc8));
    func_020b61e8(&data_021ebfe2, 0xB4, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222efd0));
    func_020b61e8(&data_021ebfe2, 0xBC, sp0);
    func_02002a58(sp0);
}
}
