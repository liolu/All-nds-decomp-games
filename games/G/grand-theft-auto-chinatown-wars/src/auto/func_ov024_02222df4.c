/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2158(); /* extern */
extern M2C_UNK data_ov024_02226528;

void func_ov024_02222df4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4[2];

    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    func_02016cbc(arg0 + 0x1C, arg3);
    func_020170a4(1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov024_02226528));
    func_020a2158(func_020a1988(0), 0xF, sp4, 1, 0);
    func_02002a58(sp4);
}
