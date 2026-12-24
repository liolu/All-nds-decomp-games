/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abf64();                 /* extern */
M2C_UNK func_020abf90();                 /* extern */
M2C_UNK func_020ac720();      /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b785c();                         /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov095_022286d4;
extern M2C_UNK data_ov095_022286e0;
extern M2C_UNK data_ov095_02228e98;
extern M2C_UNK data_ov095_02228ea0;
extern M2C_UNK data_ov095_02228ea8;
extern M2C_UNK data_ov095_02228eb0;
extern M2C_UNK data_ov095_02228eb8;
extern M2C_UNK data_ov095_02228ec0;
extern M2C_UNK data_ov095_02228ec8;
extern M2C_UNK data_ov095_02228ed0;
extern M2C_UNK data_ov095_02229080;

void func_ov095_022255c4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020b785c(arg0 + 0x34);
    func_02016cbc(arg0 + 0x5C, arg2);
    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x58) = func_020af6c4(arg0, &data_ov095_02229080, 0);
    func_020a3a94(sp4C, arg0, *(PAIR8 *) (&data_ov095_02228ed0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x58), 0, sp4C);
    func_02002a58(sp4C);
    func_020a3a94(sp44, arg0, *(PAIR8 *) (&data_ov095_02228ec8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x58), 1, sp44);
    func_02002a58(sp44);
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov095_02228ec0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x58), 2, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov095_02228eb8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x58), 3, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov095_02228eb0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x58), 4, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov095_02228ea8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x58), 0x1B, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov095_02228ea0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x58), 0x1C, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov095_02228e98));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x58), 0x1D, sp14);
    func_02002a58(sp14);
    func_020bceb8(spC, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x3C, spC);
    func_02016c68(spC);
    func_020a3818(sp60, &data_ov095_022286d4);
    func_020abd84(arg0 + 0x3C, sp60, 1);
    func_020abdb8(arg0 + 0x3C, 0x5A);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x58), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x58), 0x4C4, 7, 1, 0, 1);
    func_020abf90(arg0 + 0x3C, 1);
    func_020abf64(arg0 + 0x3C, 0);
    func_020a3818(sp54, &data_ov095_022286e0);
    func_020ac720(arg0 + 0x3C, sp54, 0x100000);
    func_020a2e2c(1, 0);
}
