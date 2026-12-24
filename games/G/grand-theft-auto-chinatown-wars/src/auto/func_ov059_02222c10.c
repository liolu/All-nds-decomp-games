/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b44e8();              /* extern */
M2C_UNK func_ov059_02221924(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov059_02229ab8;
extern M2C_UNK data_ov059_02229ac0;
extern M2C_UNK data_ov059_0222a0c4;

void func_ov059_02222c10(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020b44e8(&data_021ebfe8, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_02229ac0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov059_02229ab8));
    func_ov059_02221924(&data_ov059_0222a0c4, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
