/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ac720();      /* extern */
extern M2C_UNK data_ov109_0222e5b4;
extern M2C_UNK data_ov109_0222ece0;

void func_ov109_022281ec(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_02002008(sp8, 2);
    func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov109_0222e5b4 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
    func_020a1694(arg0 + 0x28, sp18, sp8);
    func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov109_0222e5b4 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
    func_020ac720(arg0 + 0x1C, spC, 0x60D00000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222ece0));
    func_020a7770(arg0 + 0x1C, arg0 + 0x28, sp0);
    func_02002a58(sp0);
}
