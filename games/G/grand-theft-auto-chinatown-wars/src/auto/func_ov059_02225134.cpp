/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_01fff558(...);
void func_ov059_02221924(...);
void func_02002a58(...);
extern M2C_UNK data_ov059_02229968;
extern M2C_UNK data_ov059_02229970;
extern M2C_UNK data_ov059_0222a0c4;

void func_ov059_02225134(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_02229970));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov059_02229968));
    func_ov059_02221924(&data_ov059_0222a0c4, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
