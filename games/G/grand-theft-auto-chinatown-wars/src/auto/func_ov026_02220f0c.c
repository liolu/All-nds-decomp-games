/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020176d0(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c0558();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov026_022211ec;
extern M2C_UNK data_ov026_0222144c;
extern M2C_UNK data_ov026_022216a0;
extern M2C_UNK data_ov026_022216a8;

void func_ov026_02220f0c(void *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(1, 0);
    func_020c0558(&data_021ebfe9, 0);
    func_020a239c(func_020a1988(0), 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov026_022216a8));
    func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov026_0222144c + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
    func_020176d0(arg0 + 0x2C, sp18, *((M2C_UNK *) ((s8 *) &data_ov026_022211ec + (M2C_FIELD(arg0, s32 *, 0x1C) * 4))), 0,
                  sp10, 1);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov026_022216a0));
    func_020b61e8(&data_021ebfe2, 0x5A, sp8);
    func_02002a58(sp8);
}
