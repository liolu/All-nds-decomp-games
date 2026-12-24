/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_02017a78(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020ad194();                   /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov090_022275d4;
extern M2C_UNK data_ov090_02227e08;
extern M2C_UNK data_ov090_02227e10;
extern M2C_UNK data_ov090_02227e18;
extern M2C_UNK data_ov090_02227ee0;

void func_ov090_02226228(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cbc(arg0 + 0x38);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov090_02227ee0, 1);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov090_02227e18));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov090_02227e10));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov090_02227e08));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020ad194(&data_021ec67c);
    func_020a3818(sp2C, &data_ov090_022275d4);
    func_02017a78(sp38, arg0 + 0x40, sp2C, -0x5A);
    func_020abd84(&data_021ec67c, sp38, 1);
    func_020a2a3c(spC, 0, 0);
    func_020a2244(func_020a1988(0), 0xF, spC, 0, 1);
    func_02002a58(spC);
}
