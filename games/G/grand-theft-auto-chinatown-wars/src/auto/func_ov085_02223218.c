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
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75f0();           /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov085_022292ac;
extern M2C_UNK data_ov085_02229f68;

void func_ov085_02223218(void *arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7d30(arg0 + 0x1C, func_020b780c(0x32));
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020a3818(sp1C, (M2C_UNK *) ((s8 *) &data_ov085_022292ac + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
        func_020b7f50(arg0 + 0x1C, sp1C, 0, 1, 0x21, sp18, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov085_02229f68));
        func_020a75f0(arg0 + 0x1C, spC);
        func_02002a58(spC);
    }
}
