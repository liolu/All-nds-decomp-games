/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_020176d0(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a21a8();          /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_ov084_02225644;
extern M2C_UNK data_ov084_02225f48;
extern M2C_UNK data_ov084_02225f50;
extern M2C_UNK data_ov084_02225f58;
extern M2C_UNK data_ov084_02226068;

void func_ov084_02223e58(void *arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cbc(arg0 + 0x38);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov084_02226068, 1);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov084_02225f58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov084_02225f50));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov084_02225f48));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), -1, 3, 1, 0, 1);
    func_020a2a3c(spC, 0, 0);
    func_020a3818(sp2C, &data_ov084_02225644);
    func_020176d0(arg0 + 0x40, sp2C, 0x5A, 0, spC, 1);
    func_02002a58(spC);
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
}
