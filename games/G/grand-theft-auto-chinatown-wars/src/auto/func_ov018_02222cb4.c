/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2158(); /* extern */
s32 func_ov018_02222d38();            /* extern */
M2C_UNK func_ov018_02222d50();                /* extern */
extern M2C_UNK data_ov018_02227298;
extern M2C_UNK data_ov018_0222772c;

void func_ov018_02222cb4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp4[2];

    func_02016cbc(arg0 + 0x24);
    func_02016cbc(arg0 + 0x2C, arg2);
    M2C_FIELD(arg0, s8 *, 0x34)   = 0;
    M2C_FIELD(arg0, s8 *, 0x16C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x168)  = 0;
    M2C_FIELD(arg0, s8 *, 0x169)  = 0;
    M2C_FIELD(arg0, s8 *, 0x16A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x16B)  = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) =
        func_ov018_02222d38(&data_ov018_0222772c, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C));
    func_ov018_02222d50(arg0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov018_02227298));
    func_020a2158(func_020a1988(0), 0xF, sp4, 1, 0);
    func_02002a58(sp4);
}
