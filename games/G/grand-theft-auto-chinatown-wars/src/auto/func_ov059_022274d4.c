/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov059_0222664c();                          /* extern */
M2C_UNK func_ov059_022272dc();        /* extern */
s32 func_ov059_02227310();               /* extern */
void *func_ov059_022274cc();             /* extern */
M2C_UNK func_ov059_02227684();                /* extern */
M2C_UNK func_ov059_02227724(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02228ef8;
extern M2C_UNK data_ov059_02228f28;
extern M2C_UNK data_ov059_02229510;
extern M2C_UNK data_ov059_02229660;
extern M2C_UNK data_ov059_022298c0;
extern M2C_UNK data_ov059_022298c8;

void func_ov059_022274d4(void *arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    void *temp_r5;

    if (func_ov059_0222664c() == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAA0) = 1;
    func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xD2, 1, 1, 1, 1);
    func_ov059_02227684(arg0);
    func_02002008(sp54, 5);
    func_020a3818(sp64, &data_ov059_02228f28);
    func_020a1694(arg0 + 0x88, sp64, sp54);
    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov059_02229510));
    func_020a7770(&data_021ec67c, arg0 + 0x88, sp4C);
    func_02002a58(sp4C);
    func_020a3818(sp58, &data_ov059_02228ef8);
    temp_r5 = func_ov059_022274cc(arg0 + 0xA28, 0);
    func_02001970(sp48, 0x50000);
    func_020a1694(temp_r5, sp58, sp48);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov059_02229660));
    func_020a7770(&data_021ec67c, func_ov059_022274cc(arg0 + 0xA28, 0), sp40);
    func_02002a58(sp40);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov059_022298c0));
    func_020ace18(&data_021ec67c, sp38);
    func_02002a58(sp38);
    if (M2C_FIELD(arg0, u8 *, 0xA20) == 0) {
        M2C_FIELD(arg0, u8 *, 0xA20) = 1U;
        func_ov059_022272dc(sp30, func_ov059_02227310(arg0 + 0x1C, 2));
        func_ov059_022272dc(sp28, func_ov059_02227310(arg0 + 0x1C, 3));
        func_ov059_022272dc(sp20, func_ov059_02227310(arg0 + 0x1C, 4));
        func_ov059_022272dc(sp18, func_ov059_02227310(arg0 + 0x1C, 5));
        func_ov059_02227724(arg0 + 0x980, sp30, sp28, sp20, sp18);
        func_020b01b8(sp18);
        func_020b01b8(sp20);
        func_020b01b8(sp28);
        func_020b01b8(sp30);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA21) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_022298c8));
        func_020b61e8(&data_021ebfe2, 0xD2, sp10);
        func_02002a58(sp10);
    }
}
