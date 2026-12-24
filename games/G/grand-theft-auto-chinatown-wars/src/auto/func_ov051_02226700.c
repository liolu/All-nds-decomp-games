/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov051_0222e878;

void func_ov051_02226700(s32 arg0) {
    s32 spC[2];

    func_020b439c(&data_021ebfe8, 0x13D, 0x7F, 0x7D0, arg0 + 0x60, 0, 1);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov051_0222e878));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_02002a58(spC);
}
