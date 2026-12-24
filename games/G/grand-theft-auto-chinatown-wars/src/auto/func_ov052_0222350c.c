/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b9c90();                    /* extern */
s32 func_ov052_02222640();               /* extern */
M2C_UNK func_ov052_022234f0();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02224e6c;
extern M2C_UNK data_ov052_02225518;
extern M2C_UNK data_ov052_02225658;
extern M2C_UNK data_ov052_02225660;
extern M2C_UNK data_ov052_02225668;
extern M2C_UNK data_ov052_02225670;

void func_ov052_0222350c(void *arg0) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_020a842c(&data_021ec7a8);
    func_020b9c90(arg0 + 0x370, 0);
    func_020a8364(&data_021ec7a8, 0x4DD, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov052_02225518));
    func_020a75c0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)) + 0x1C, sp34);
    func_02002a58(sp34);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov052_02225670));
    func_020a77b0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)) + 0x1C, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov052_02225668));
    func_ov052_022234f0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), sp24);
    func_02002a58(sp24);
    func_020a3818(sp3C, (M2C_UNK *) ((s8 *) &data_ov052_02224e6c + (0xC * M2C_FIELD(arg0, s32 *, 0x344))));
    func_02001970(sp20, 0x8000);
    func_020a1694(arg0 + 0x320, sp3C, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov052_02225660));
    func_020a7790(&data_021ec67c, arg0 + 0x320, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_02225658));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
