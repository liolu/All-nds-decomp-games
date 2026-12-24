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
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020b785c();                      /* extern */
extern M2C_UNK data_ov057_02229f4c;
extern M2C_UNK data_ov057_0222a788;
extern M2C_UNK data_ov057_0222a790;

void func_ov057_022255ec(void *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_020b785c(arg0 + 0x20);
    func_020a71f4(arg0 + 0x20, 0);
    func_020a6f74(arg0 + 0x20, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a790));
    func_02002008(sp10, 0x4B);
    func_020a3818(sp14, &data_ov057_02229f4c);
    func_020a7650(arg0 + 0x20, sp14, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a788));
    func_020a75c0(arg0 + 0x20, sp0);
    func_02002a58(sp0);
}
