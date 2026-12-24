/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov085_02220e40();
s32 func_020a1988();
void func_020a1b58();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_0222a168;

void func_ov085_02220df4(s32 arg0) {
    s32 sp4[2];

    func_ov085_02220e40(arg0);
    func_020a1b58(func_020a1988(0), arg0 + 0x1A8, arg0 + 0x1B4, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov085_0222a168));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
