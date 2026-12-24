/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2158(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020abc94();              /* extern */
M2C_UNK func_020ac720();   /* extern */
s32 func_020af6c4();                /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7c8();            /* extern */
M2C_UNK func_020b410c();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_0222f368;
extern M2C_UNK data_ov097_0222f464;
extern M2C_UNK data_ov097_02230228;
extern M2C_UNK data_ov097_02230348;
extern M2C_UNK data_ov097_02230360;
extern M2C_UNK data_ov097_022304c8;
extern M2C_UNK data_ov097_022304f0;
extern M2C_UNK data_ov097_02230848;

void func_ov097_02226c58(void *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp3C[5];
    s32 sp2C[4];
    s32 sp1C[4];
    s32 spC[4];

    func_020a2e2c(1, 0);
    func_020a8444(&data_021ec7a8);
    func_020a2a3c(sp3C, 0, 0);
    func_020a2158(func_020a1988(0), 1, sp3C, 1, 0);
    func_02002a58(sp3C);
    if (func_02016cd0(arg0 + 0x54) != 0) {
        func_02016c80(arg0 + 0x54);
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a3818(sp50, &data_ov097_0222f464);
        func_020a6d30(arg0 + 0x34, sp50, 0, 0);
        func_020a3818(&sp3C[2], &data_ov097_0222f368);
        func_020a7564(arg0 + 0x34, &sp3C[2]);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = func_020af6c4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 0x46);
    func_020a3a94(&sp2C[2], arg0, *(PAIR8 *) (&data_ov097_022304c8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 1, &sp2C[2]);
    func_02002a58(&sp2C[2]);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov097_02230348));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(&sp1C[2], arg0, *(PAIR8 *) (&data_ov097_02230228));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 2, &sp1C[2]);
    func_02002a58(&sp1C[2]);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov097_022304f0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 3, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(&spC[2], arg0, *(PAIR8 *) (&data_ov097_02230848));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x1B, &spC[2]);
    func_02002a58(&spC[2]);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov097_02230360));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x44), 1, 0);
    func_020af7c8(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x44), 1, 3, 1, 0, 1);
    func_02001ff8(sp5C, M2C_FIELD(arg0, s32 *, 0x7C) + 0x18);
    func_020a719c(&data_021ec67c, 1);
    func_020b410c(&data_021ec67c, 0);
    func_020abc94(&data_021ec67c, 0);
    if (M2C_FIELD(arg0, u8 *, 0x8A) == 0) {
        func_020ac720(&data_021ec67c, sp5C, 0x100000);
        return;
    }
    func_02002010(&sp5C[2], 0xA);
    func_020ac720(&data_021ec67c, sp5C, 0x100000);
}
