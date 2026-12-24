/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_ov095_022253ec(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228c80;
extern M2C_UNK data_ov095_02228c88;
extern M2C_UNK data_ov095_02228c90;
extern M2C_UNK data_ov095_02228c98;
extern M2C_UNK data_ov095_02228ca0;

void func_ov095_02225324(void *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov095_02228ca0));
    func_020ace18(&data_021ec67c, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov095_02228c98));
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov095_02228c90));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov095_02228c88));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228c80));
    func_ov095_022253ec(arg0 + 0x1C, sp24, sp1C, sp14, spC);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_02002a58(sp24);
    if (M2C_FIELD(arg0, s32 *, 0x794) != 3) {
        func_020b43d0(&data_021ebfe8, 0x282, 0x7F, 0xD, 0, 0, 0x3F);
    }
    M2C_FIELD(arg0, s32 *, 0x794) = 3;
}
