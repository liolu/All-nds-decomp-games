/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad988();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c4e8;

void func_ov107_022297b8(s32 arg0) {
    s32 sp4[2];

    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov107_0222c4e8));
    func_020b61e8(&data_021ebfe2, 0x3c, sp4);
    func_02002a58(sp4);
}
