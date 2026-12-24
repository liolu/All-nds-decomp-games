/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_01fff558(...);
void func_ov103_022211c8(...);
void func_02002a58(...);
extern M2C_UNK data_ov103_0222e8f8;
extern M2C_UNK data_ov103_0222e900;
extern M2C_UNK data_ov103_0222efe4;

void func_ov103_022227bc(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e900));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e8f8));
    func_ov103_022211c8(&data_ov103_0222efe4, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
