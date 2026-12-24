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
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b785c();                      /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b7e8c();                 /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222a358;
extern M2C_UNK data_ov050_0222b780;

void func_ov050_02228588(void *arg0, s32 arg1, s32 arg2) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020b785c(arg0 + 0x1C);
    func_02002008(sp1C, 0x14);
    func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov050_0222a358 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
    func_02001970(sp18, 0x400);
    func_020b7f50(arg0 + 0x1C, sp2C, 1, 1, 0x18021, sp1C, sp18);
    func_020b7d30(arg0 + 0x1C, arg2);
    func_020b7e8c(arg0 + 0x1C, 0xC);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov050_0222b780));
    func_02002008(sp14, 0x19);
    func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov050_0222a358 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
    func_020a7674(&data_021ec67c, sp20, sp14, spC);
    func_02002a58(spC);
}
