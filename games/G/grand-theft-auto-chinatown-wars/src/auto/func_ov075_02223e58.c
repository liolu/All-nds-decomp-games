/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad988();
void func_ov075_02223ac0();
void func_ov075_02223ea8();
void func_01fff558();
void func_020aeae4();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02226350;

void func_ov075_02223e58(s32 arg0) {
    s32 sp4[2];

    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_ov075_02223ac0(arg0 + 0x454, 0);
    func_ov075_02223ea8(arg0 + 0x6C);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov075_02226350));
    func_020aeae4(&data_021ec67c, sp4);
    func_02002a58(sp4);
}
