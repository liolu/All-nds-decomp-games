/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_0222a018;
extern M2C_UNK data_ov085_0222a020;
extern M2C_UNK data_ov085_0222a028;
extern M2C_UNK data_ov085_0222a030;

void func_ov085_02222444(void *arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r0;

    func_020a6cf8(sp2C, &data_021ec67c);
    func_020b439c(&data_021ebfe8, 0x206, 0x7F, 0x3E8, sp2C, 0, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0 < 3) {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov085_0222a030));
        func_020b61e8(&data_021ebfe2, 0x14, sp24);
        func_02002a58(sp24);
    } else if (temp_r0 < 6) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov085_0222a028));
        func_020b61e8(&data_021ebfe2, 0xA, sp1C);
        func_02002a58(sp1C);
    } else if (temp_r0 < 9) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov085_0222a020));
        func_020b61e8(&data_021ebfe2, 5, sp14);
        func_02002a58(sp14);
    } else {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov085_0222a018));
        func_020b61e8(&data_021ebfe2, 0xA, spC);
        func_02002a58(spC);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 1);
}
