/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_022293d0;
extern M2C_UNK data_ov089_0222a008;

void func_ov089_02223de0(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a008));
    func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov089_022293d0 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
    func_02001970(sp8, 0x19000);
    func_020a7674(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
}
