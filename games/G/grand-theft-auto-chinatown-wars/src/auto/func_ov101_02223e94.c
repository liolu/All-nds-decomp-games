/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
u32 func_020a22d8();                                /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov101_02223c1c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222b714;
extern M2C_UNK data_ov101_0222c450;
extern M2C_UNK data_ov101_0222c458;
extern M2C_UNK data_ov101_0222c460;
extern M2C_UNK data_ov101_0222c710;

void func_ov101_02223e94(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov101_0222c710, 0);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c460));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c458));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x15);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020a3818(sp10, &data_ov101_0222b714);
            func_020abd84(&data_021ec67c, sp10, 1);
            func_020abdb8(&data_021ec67c, 0xBE);
            func_020a239c(func_020a1988(0), 0);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c450));
        return;
    }
    func_ov101_02223c1c(arg0);
}
