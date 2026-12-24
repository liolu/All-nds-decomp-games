/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_ov074_022237f0();
void func_02002a58();
extern M2C_UNK data_ov074_0222ed50;
extern M2C_UNK data_ov074_0222ed48;
extern M2C_UNK data_ov074_0222f5d8;

void func_ov074_022237a4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222ed50));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222ed48));
    func_ov074_022237f0(&data_ov074_0222f5d8, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
