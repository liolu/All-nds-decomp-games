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
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov109_0222e608;
extern M2C_UNK data_ov109_0222ef70;

void func_ov109_02226e04(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_02002008(sp1C, 0x28);
    func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov109_0222e608 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
    func_020a1694(arg0 + 0x28, sp2C, sp1C);
    func_02002008(sp14, 1);
    func_02002008(sp18, 0x28);
    func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov109_0222e608 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
    func_020b7f50(arg0 + 0x1C, sp20, 0, 0, 0x20000000, sp18, sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov109_0222ef70));
    func_020a7770(arg0 + 0x1C, arg0 + 0x28, spC);
    func_02002a58(spC);
}
