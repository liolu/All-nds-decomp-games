/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020ad194();                   /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov059_02222510(); /* extern */
M2C_UNK func_ov059_0222251c(); /* extern */
M2C_UNK func_ov059_022225cc(); /* extern */
M2C_UNK func_ov059_022225e4(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02228f40;
extern M2C_UNK data_ov059_02228f4c;
extern M2C_UNK data_ov059_02229118;
extern M2C_UNK data_ov059_02229124;
extern M2C_UNK data_ov059_02229ae8;
extern M2C_UNK data_ov059_02229af0;
extern M2C_UNK data_ov059_02229af8;
extern M2C_UNK data_ov059_02229b00;
extern M2C_UNK data_ov059_02229ccc;
extern M2C_UNK data_ov059_0222a100;

void func_ov059_022223c0(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov059_02229ccc, 0);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov059_02229b00));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov059_02229af8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov059_02229af0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x19);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020ad194(&data_021ec67c);
        func_020a3818(sp54, &data_ov059_02228f4c);
        func_020abd84(&data_021ec67c, sp54, 1);
    }
    func_ov059_02222510(&data_ov059_0222a100, arg0, arg0 + 0x34);
    func_020a3818(sp3C, &data_ov059_02229124);
    func_020a3818(sp48, &data_ov059_02229118);
    func_ov059_0222251c(&data_ov059_0222a100, sp48, sp3C);
    func_020a3818(sp30, &data_ov059_02228f40);
    func_ov059_022225cc(&data_ov059_0222a100, sp30, -0x55);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_02229ae8));
    func_ov059_022225e4(&data_ov059_0222a100, sp10, 0x12C, 1, -1, 0, 0, 0);
    func_02002a58(sp10);
}
