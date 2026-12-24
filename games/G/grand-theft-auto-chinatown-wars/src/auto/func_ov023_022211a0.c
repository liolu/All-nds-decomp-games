/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov023_02226528;
extern M2C_UNK data_ov023_02226530;

void func_ov023_022211a0(void *arg0) {
    s32 sp14[2];
    s32 spC[2];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 3) {
        func_020b43d0(&data_021ebfe8, 0x2AC, 0x7F, 5, 0, 0, 0x3F);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov023_02226530));
        func_020b61e8(&data_021ebfe2, 0xA, sp14);
        func_01ff80e0((*(s32 *) sp14), sp14);
        return;
    }
    func_020b43d0(&data_021ebfe8, 0x136, 0x7F, 5, 0, 0, 0x3F);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov023_02226528));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_01ff80e0((*(s32 *) spC), spC);
}
