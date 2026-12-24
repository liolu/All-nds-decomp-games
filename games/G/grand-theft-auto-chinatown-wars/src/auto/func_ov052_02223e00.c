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
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov052_02222278();                      /* extern */
M2C_UNK func_ov052_022224f0();      /* extern */
M2C_UNK func_ov052_02222640();              /* extern */
M2C_UNK func_ov052_02223da4();                /* extern */
M2C_UNK func_ov052_02223ee0();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02224ddc;
extern M2C_UNK data_ov052_022255a8;

void func_ov052_02223e00(void *arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    func_ov052_02222640(arg0 + 0x1C, 0);
    func_ov052_02222278();
    func_ov052_02223da4(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x340) == 0) {
        func_020a854c(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1);
        func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x340) = 1U;
        func_ov052_02223ee0(arg0 + 0x2D0);
    } else {
        func_020a8364(&data_021ec7a8, 0x4DA, 0, 0xD2, 1, 1, 1, 1);
    }
    func_020a3818(sp1C, &data_ov052_02224ddc);
    func_02001970(sp18, 0x28000);
    func_020a1694(arg0 + 0x310, sp1C, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_022255a8));
    func_020a7770(&data_021ec67c, arg0 + 0x310, sp10);
    func_02002a58(sp10);
    func_ov052_022224f0(arg0 + 0x2D0, 0, 0xD2);
}
