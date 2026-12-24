/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov088_02224944();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov088_0222ae98;

void func_ov088_022248b8(s32 arg0) {
    s32 sp8[2];

    func_ov088_02224944();
    func_020a17e8(arg0 + 0x160, 0, 0, 1, 0, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov088_0222ae98));
    func_020b61e8(&data_021ebfe2, 0x1B, sp8);
    func_02002a58(sp8);
}
