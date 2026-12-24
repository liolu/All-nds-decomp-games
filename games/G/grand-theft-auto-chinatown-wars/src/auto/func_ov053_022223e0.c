/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_ov053_022268b8;
extern M2C_UNK data_ov053_022268c0;
extern M2C_UNK data_ov053_022268c8;
extern M2C_UNK data_ov053_022268d0;
extern M2C_UNK data_ov053_022268d8;
extern M2C_UNK data_ov053_022268e0;
extern M2C_UNK data_ov053_02226a78;

void func_ov053_022223e0(void *arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov053_02226a78, 0);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov053_022268e0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov053_022268d8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov053_022268d0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov053_022268c8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov053_022268c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov053_022268b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), -1, 3, 1, 0, 1);
}
