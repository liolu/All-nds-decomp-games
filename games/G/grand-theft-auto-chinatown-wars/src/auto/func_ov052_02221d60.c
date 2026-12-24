/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov052_02221244(); /* extern */
M2C_UNK func_ov052_02221e90();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov052_02224da0;
extern M2C_UNK data_ov052_02224de8;
extern M2C_UNK data_ov052_02225880;
extern M2C_UNK data_ov052_02225888;
extern M2C_UNK data_ov052_02225890;
extern M2C_UNK data_ov052_02225898;
extern M2C_UNK data_ov052_022258a0;
extern M2C_UNK data_ov052_02225ac8;
extern M2C_UNK data_ov052_02225e38;

void func_ov052_02221d60(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov052_02225ac8, 0);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov052_022258a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov052_02225898));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov052_02225890));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_020a3818(sp3C, &data_ov052_02224de8);
    func_020abd84(&data_021ec67c, sp3C, 1);
    func_020abdb8(&data_021ec67c, 0x96);
    if ((func_020a74d8(arg0 + 0x48) != 0) && (func_020a6f30(arg0 + 0x48) != 0)) {
        func_020a3818(sp30, &data_ov052_02224da0);
        func_020abd84(arg0 + 0x48, sp30, 1);
        func_020abdb8(arg0 + 0x48, 0xAA);
    }
    func_ov052_02221e90(arg0);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_02225888));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov052_02225880));
    func_ov052_02221244(&data_ov052_02225e38, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
