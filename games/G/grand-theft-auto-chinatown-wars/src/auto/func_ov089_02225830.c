/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020a2864();
void func_ov089_02226934();
void func_ov089_02226a04();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_02229da0;

void func_ov089_02225830(s32 arg0) {
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
    func_020a2864(arg0 + 0x2BC, 9, 0xB, 0, 0x4C8, arg0 + 0x2B4, arg0 + 0x2B8, 0);
    func_ov089_02226934(arg0);
    func_ov089_02226a04(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229da0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp10);
    func_02002a58(sp10);
}
