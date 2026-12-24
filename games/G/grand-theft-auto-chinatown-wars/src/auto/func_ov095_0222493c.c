/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020a8004();   /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228bd0;
extern M2C_UNK data_ov095_02228d60;

void func_ov095_0222493c(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_020aa758(sp2C, arg0 + 0x1C);
    func_02002008(sp1C, 1);
    func_020a7f1c(&data_021ec7a8, sp2C, 0xB, 1, sp1C, 0);
    func_020aa800(sp2C);
    if (M2C_FIELD(arg0, u8 *, 0x29) != 0) {
        func_020b43d0(&data_021ebfe8, 0x2FD, 0x7F, 3, 0, 0, 0x3F);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov095_02228bd0));
        func_020b61e8(&data_021ebfe2, 0x10, sp14);
        func_02002a58(sp14);
        return;
    }
    func_020aa758(sp20, arg0 + 0x1C);
    func_020a8004(&data_021ec7a8, sp20, 0x1B);
    func_020aa800(sp20);
    func_020b43d0(&data_021ebfe8, 0x2FC, 0x7F, 4, 0, 0, 0x3F);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228d60));
    func_020b61e8(&data_021ebfe2, 4, spC);
    func_02002a58(spC);
}
