/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_020ae634();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov039_02227298;

void func_ov039_022246ac(s32 arg0) {
    s32 sp8[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov039_02227298));
    func_020ae634(&data_021ec67c, sp8, M2C_FIELD(arg0, s32 *, 0x14DC), M2C_FIELD(arg0, s32 *, 0x14E0),
                  (s32) M2C_FIELD(arg0, u8 *, 0x70C), 1);
    func_02002a58(sp8);
}
