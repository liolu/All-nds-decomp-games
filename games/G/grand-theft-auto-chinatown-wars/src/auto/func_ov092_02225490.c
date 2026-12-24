/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
u32 func_020a22d8();                                /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov092_02220dc4();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_02225f28;
extern M2C_UNK data_ov092_022262c8;

void func_ov092_02225490(void *arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_020a3818(spC, &data_ov092_02225f28);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, 0x1C2);
    func_020a2e2c(1, 0);
    func_020a8454(&data_021ec7a8);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov092_022262c8));
        func_020a2244(func_020a1988(0), 0xF, sp4, 0, 1);
        func_02002a58(sp4);
        return;
    }
    func_ov092_02220dc4(arg0);
}
