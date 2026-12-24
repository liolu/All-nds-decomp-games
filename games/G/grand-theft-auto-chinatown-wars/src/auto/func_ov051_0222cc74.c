/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7650(); /* extern */
extern M2C_UNK data_ov051_0222d744;
extern M2C_UNK data_ov051_0222e098;
extern M2C_UNK data_ov051_0222e0a0;

void func_ov051_0222cc74(void *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1F) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e0a0));
            func_02002008(sp10, 3);
            func_020a3818(sp14, &data_ov051_0222d744);
            func_020a7650(arg0 + 0x3C, sp14, sp10, sp8);
            func_02002a58(sp8);
        }
        if (func_020a6f30(arg0 + 0x3C) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e098));
            func_020a75c0(arg0 + 0x3C, sp0);
            func_02002a58(sp0);
        }
    }
}
