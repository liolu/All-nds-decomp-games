/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
extern M2C_UNK data_ov051_0222d904;
extern M2C_UNK data_ov051_0222e2e8;

void func_ov051_02225958(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x88) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e2e8));
        func_02002008(sp8, 3);
        func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov051_0222d904 + (0xC * M2C_FIELD(arg0, s32 *, 0x90))));
        func_020a7674(arg0 + 0x88, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
