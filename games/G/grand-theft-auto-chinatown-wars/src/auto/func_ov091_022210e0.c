/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af820();               /* extern */
M2C_UNK func_ov091_02221160(); /* extern */
extern M2C_UNK data_ov091_022273b0;
extern M2C_UNK data_ov091_02227550;
extern M2C_UNK data_ov091_02227ae4;

void func_ov091_022210e0(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    if ((M2C_FIELD(arg0, u8 *, 0x198) == 0) && (M2C_FIELD(arg0, u8 *, 0x214) == 0)) {
        func_020af820(M2C_FIELD(arg0, s32 *, 0x190), *M2C_FIELD(arg0, s32 **, 0x194), 0x14);
    }
    M2C_FIELD(arg0, s8 *, 0x1AD) = 1;
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov091_022273b0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov091_02227550));
    func_ov091_02221160(&data_ov091_02227ae4, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
