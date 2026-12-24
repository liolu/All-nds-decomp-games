/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_ov093_02226874();                /* extern */
extern M2C_UNK data_ov093_0222a328;
extern M2C_UNK data_ov093_0222a330;
extern M2C_UNK data_ov093_0222a338;
extern M2C_UNK data_ov093_0222a340;
extern M2C_UNK data_ov093_0222a348;
extern M2C_UNK data_ov093_0222a854;

void func_ov093_0222674c(void *arg0, s32 arg1) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    func_02016cbc(arg0 + 0x40, arg1);
    func_ov093_02226874(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov093_0222a854, 1);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov093_0222a348));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov093_0222a340));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov093_0222a338));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov093_0222a330));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov093_0222a328));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C6, 7, 1, 0, 1);
    func_020a2a3c(spC, 0, 0);
    func_020b1c70(spC, 0xF, 1);
    func_02002a58(spC);
}
