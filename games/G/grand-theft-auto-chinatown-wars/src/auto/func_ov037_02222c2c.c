/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a860c(); /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov037_022275c8;

void func_ov037_02222c2c(void *arg0) {
    s32 spC[2];
    u16 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, u16 *, 0x20);
    M2C_FIELD(arg0, u16 *, 0x20) = (u16) (temp_r1 - 1);
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (temp_r1 + 0x30);
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    func_020a860c(&data_021ec7a8, arg0 + 0x1C, 0x7D, 0x50, 1, 0x19, 0);
    func_020b43d0(&data_021ebfe8, 0x2B0, 0x7F, 0xD, 0, 0, 0x3F);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov037_022275c8));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
