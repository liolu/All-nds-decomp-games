/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_ov101_02223080(); /* extern */
extern M2C_UNK data_ov101_0222c408;
extern M2C_UNK data_ov101_0222c410;
extern M2C_UNK data_ov101_0222cca4;

void func_ov101_02224470(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c410));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c408));
    func_ov101_02223080(&data_ov101_0222cca4, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
