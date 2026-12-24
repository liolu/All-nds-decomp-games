/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7298();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abe24(); /* extern */
s32 func_020b40f4();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b883c();                       /* extern */
M2C_UNK func_020bdf8c(); /* extern */
M2C_UNK func_ov015_0222413c();                /* extern */
s32 *func_ov015_022242c0();              /* extern */
s32 *func_ov015_022242c8();              /* extern */
M2C_UNK func_ov015_022242d0(); /* extern */
s32 *func_ov015_0222443c();              /* extern */
M2C_UNK func_ov015_02224c18();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov015_022267f0;
extern M2C_UNK data_ov015_022267f8;
extern M2C_UNK data_ov015_02226e0c;

void func_ov015_02224abc(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 *temp_r4_2;
    s32 *temp_r6;
    s32 temp_r4;

    func_02001c44(sp3C);
    func_02002008(sp2C, 0);
    func_020a6cf8(sp30, &data_021ec67c);
    func_020bdf8c(&data_021ebfe9, sp30, func_020b40f4(&data_021ec67c), sp3C, 0, sp2C);
    func_020abcc4(sp24, &data_021ec67c);
    temp_r4 = func_020a74d8(sp24);
    func_02016c74(sp24);
    if (temp_r4 != 0) {
        func_020abcc4(sp1C, &data_021ec67c);
        func_ov015_02224c18(&data_ov015_02226e0c, func_020b883c(sp1C));
        func_02016c74(sp1C);
        func_020abe24(&data_021ec67c, sp3C, 1, 1);
    } else {
        func_020abd84(&data_021ec67c, sp3C, 1);
    }
    func_020a7298(&data_021ec67c, 0);
    func_020170a4(1);
    func_ov015_0222413c(arg0);
    func_020a2e2c(1, 0);
    func_02016c80(arg0 + 0x1D0);
    func_02001968(sp18, arg0 + 0x1F0);
    temp_r4_2 = func_ov015_022242c0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x4C));
    temp_r6   = func_ov015_022242c8(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x4C));
    func_ov015_022242d0(arg0 + 0x14C, *temp_r4_2, *temp_r6, *func_ov015_0222443c(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x4C)),
                        sp18);
    func_02016c80(arg0 + 0x1E8);
    if (M2C_FIELD(arg0, u8 *, 0x1F4) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov015_022267f8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp10);
        func_02002a58(sp10);
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov015_022267f0));
    func_020b61e8(&data_021ebfe2, 0xA, sp8);
    func_02002a58(sp8);
}
