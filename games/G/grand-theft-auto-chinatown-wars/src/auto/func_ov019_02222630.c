/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_020a2864(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 _s32_div_f();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov019_02224e38;

void func_ov019_02222630(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10[2];

    func_02016cbc(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = _s32_div_f(arg2, 0x1E);
    func_020a2864(arg0 + 0x24, 9, 0xB, 1, 0x60, arg0 + 0x28, 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224e38));
    func_020b61e8(&data_021ebfe2, 0xA, sp10);
    func_02002a58(sp10);
}
